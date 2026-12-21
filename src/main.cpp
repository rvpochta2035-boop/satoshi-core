#include "satoshi/core/version.hpp"

#include <iostream>

int main() {
    std::cout << "SATOSHI Core " << satoshi::core::version() << '\n';
    std::cout << "Status: pre-alpha development build\n";
    std::cout << "Genesis message: " << satoshi::core::genesis_message() << '\n';
    std::cout << "This executable is a development skeleton, not a network node yet.\n";
    return 0;
}
