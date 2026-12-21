#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <optional>
#include <span>

namespace satoshi::consensus {

inline constexpr std::size_t kBlockHeaderSize = 80;
using Hash256 = std::array<std::uint8_t, 32>;

// Draft v0.1 wire layout. This is a serialization proposal, not yet a
// finalized network-consensus rule. All 32-bit integers are little-endian.
struct BlockHeader {
    std::uint32_t version{0};
    Hash256 previous_block_hash{};
    Hash256 merkle_root{};
    std::uint32_t timestamp{0};
    std::uint32_t bits{0};
    std::uint32_t nonce{0};

    [[nodiscard]] std::array<std::uint8_t, kBlockHeaderSize> serialize() const noexcept;
    [[nodiscard]] static std::optional<BlockHeader> deserialize(
        std::span<const std::uint8_t> bytes) noexcept;
};

} // namespace satoshi::consensus
