#include "satoshi/core/version.hpp"

namespace satoshi::core {

std::string_view version() noexcept {
    return "0.1.0-pre-alpha";
}

std::string_view genesis_message() noexcept {
    return "A network belongs to everyone.";
}

} // namespace satoshi::core
