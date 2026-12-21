#include "satoshi/core/version.hpp"

#include <cstdlib>
#include <iostream>
#include <string_view>

namespace {

void check(bool condition, std::string_view message) {
    if (!condition) {
        std::cerr << "FAILED: " << message << '\n';
        std::exit(EXIT_FAILURE);
    }
}

} // namespace

int main() {
    check(satoshi::core::version() == "0.1.0-pre-alpha",
          "version string must identify the pre-alpha build");

    check(satoshi::core::genesis_message() == "A network belongs to everyone.",
          "genesis message must match the approved project message");

    std::cout << "All SATOSHI core tests passed.\n";
    return EXIT_SUCCESS;
}
