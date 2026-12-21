#pragma once

#include <string_view>

namespace satoshi::core {

[[nodiscard]] std::string_view version() noexcept;
[[nodiscard]] std::string_view genesis_message() noexcept;

} // namespace satoshi::core
