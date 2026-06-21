#include <iostream>
#include "core/sec/sec.hpp"

int main() {
    std::string argon_gen = sec::hash_password("pawan");
    std::cout << argon_gen << "\n";
    std::cout << sec::verify_password(argon_gen, "pawan");
}