#include "satoshi/consensus/block_header.hpp"

#include <algorithm>

namespace satoshi::consensus {
namespace {

void write_u32_le(std::array<std::uint8_t, kBlockHeaderSize>& out,
                  std::size_t offset,
                  std::uint32_t value) noexcept {
    out[offset] = static_cast<std::uint8_t>(value);
    out[offset + 1] = static_cast<std::uint8_t>(value >> 8);
    out[offset + 2] = static_cast<std::uint8_t>(value >> 16);
    out[offset + 3] = static_cast<std::uint8_t>(value >> 24);
}

std::uint32_t read_u32_le(std::span<const std::uint8_t> bytes,
                          std::size_t offset) noexcept {
    return static_cast<std::uint32_t>(bytes[offset]) |
           (static_cast<std::uint32_t>(bytes[offset + 1]) << 8) |
           (static_cast<std::uint32_t>(bytes[offset + 2]) << 16) |
           (static_cast<std::uint32_t>(bytes[offset + 3]) << 24);
}

} // namespace

std::array<std::uint8_t, kBlockHeaderSize> BlockHeader::serialize() const noexcept {
    std::array<std::uint8_t, kBlockHeaderSize> out{};
    write_u32_le(out, 0, version);
    std::copy(previous_block_hash.begin(), previous_block_hash.end(), out.begin() + 4);
    std::copy(merkle_root.begin(), merkle_root.end(), out.begin() + 36);
    write_u32_le(out, 68, timestamp);
    write_u32_le(out, 72, bits);
    write_u32_le(out, 76, nonce);
    return out;
}

std::optional<BlockHeader> BlockHeader::deserialize(
    std::span<const std::uint8_t> bytes) noexcept {
    if (bytes.size() != kBlockHeaderSize) {
        return std::nullopt;
    }

    BlockHeader header;
    header.version = read_u32_le(bytes, 0);
    std::copy_n(bytes.begin() + 4, 32, header.previous_block_hash.begin());
    std::copy_n(bytes.begin() + 36, 32, header.merkle_root.begin());
    header.timestamp = read_u32_le(bytes, 68);
    header.bits = read_u32_le(bytes, 72);
    header.nonce = read_u32_le(bytes, 76);
    return header;
}

} // namespace satoshi::consensus
