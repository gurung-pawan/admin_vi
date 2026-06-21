#include "random_gen.hpp"

#ifdef _WIN32
#include <bcrypt.h>
#pragma comment(lib, "bcrypt.lib")

std::array<std::uint8_t, 16> random16() {
    std::array<std::uint8_t, 16> b;
    BCryptGenRandom(nullptr, b.data(),
                    static_cast<ULONG>(b.size()),
                    BCRYPT_USE_SYSTEM_PREFERRED_RNG);
    return b;
}
#else
#include <sys/random.h>

std::array<std::uint8_t, 16> random16() {
    std::array<std::uint8_t, 16> b;
    getrandom(b.data(), b.size(), 0);
    return b;
}
#endif