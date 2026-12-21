#include "satoshi/consensus/block_header.hpp"
#include "satoshi/core/version.hpp"

#include <array>
#include <cstdlib>
#include <cstdint>
#include <iostream>
#include <span>
#include <string_view>

namespace {

void check(bool condition, std::string_view message) {
    if (!condition) {
        std::cerr << "FAILED: " << message << '\n';
        std::exit(EXIT_FAILURE);
    }
}

void test_version_metadata() {
    check(satoshi::core::version() == "0.1.0-pre-alpha",
          "version string must identify the pre-alpha build");
    check(satoshi::core::genesis_message() == "A network belongs to everyone.",
          "genesis message must match the approved project message");
}

void test_header_size_and_offsets() {
    using satoshi::consensus::BlockHeader;
    using satoshi::consensus::kBlockHeaderSize;

    BlockHeader header;
    header.version = 0x78563412U;
    header.timestamp = 0x10203040U;
    header.bits = 0xA1B2C3D4U;
    header.nonce = 0xFFEEDDCCU;

    for (std::size_t i = 0; i < 32; ++i) {
        header.previous_block_hash[i] = static_cast<std::uint8_t>(i);
        header.merkle_root[i] = static_cast<std::uint8_t>(255U - i);
    }

    const auto bytes = header.serialize();
    check(bytes.size() == kBlockHeaderSize, "serialized header must be 80 bytes");

    check(bytes[0] == 0x12 && bytes[1] == 0x34 &&
          bytes[2] == 0x56 && bytes[3] == 0x78,
          "version must use little-endian encoding");
    check(bytes[4] == 0 && bytes[35] == 31,
          "previous hash must occupy offsets 4 through 35");
    check(bytes[36] == 255 && bytes[67] == 224,
          "Merkle root must occupy offsets 36 through 67");
    check(bytes[68] == 0x40 && bytes[69] == 0x30 &&
          bytes[70] == 0x20 && bytes[71] == 0x10,
          "timestamp must use little-endian encoding");
    check(bytes[72] == 0xD4 && bytes[73] == 0xC3 &&
          bytes[74] == 0xB2 && bytes[75] == 0xA1,
          "bits must use little-endian encoding");
    check(bytes[76] == 0xCC && bytes[77] == 0xDD &&
          bytes[78] == 0xEE && bytes[79] == 0xFF,
          "nonce must use little-endian encoding");
}

void test_header_round_trip() {
    using satoshi::consensus::BlockHeader;

    BlockHeader original;
    original.version = 2;
    original.timestamp = 1'700'000'000U;
    original.bits = 0x1d00ffffU;
    original.nonce = 42;

    for (std::size_t i = 0; i < 32; ++i) {
        original.previous_block_hash[i] = static_cast<std::uint8_t>(i * 3U);
        original.merkle_root[i] = static_cast<std::uint8_t>(i * 7U);
    }

    const auto encoded = original.serialize();
    const auto decoded = BlockHeader::deserialize(
        std::span<const std::uint8_t>{encoded.data(), encoded.size()});

    check(decoded.has_value(), "an 80-byte header must deserialize");
    check(decoded->version == original.version, "version must round-trip");
    check(decoded->previous_block_hash == original.previous_block_hash,
          "previous hash must round-trip");
    check(decoded->merkle_root == original.merkle_root,
          "Merkle root must round-trip");
    check(decoded->timestamp == original.timestamp, "timestamp must round-trip");
    check(decoded->bits == original.bits, "bits must round-trip");
    check(decoded->nonce == original.nonce, "nonce must round-trip");
}

void test_deserializer_rejects_wrong_lengths() {
    using satoshi::consensus::BlockHeader;

    std::array<std::uint8_t, 79> short_input{};
    std::array<std::uint8_t, 81> long_input{};

    check(!BlockHeader::deserialize(short_input).has_value(),
          "79-byte input must be rejected");
    check(!BlockHeader::deserialize(long_input).has_value(),
          "81-byte input must be rejected");
}

} // namespace

int main() {
    test_version_metadata();
    test_header_size_and_offsets();
    test_header_round_trip();
    test_deserializer_rejects_wrong_lengths();

    std::cout << "All SATOSHI core tests passed.\n";
    return EXIT_SUCCESS;
}
