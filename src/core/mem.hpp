#pragma once

#include <vector>
#include <cinttypes>

#include "user.hpp"

/**
 * contains kernel level information
 */
struct k_mem {
    std::vector<k_user> users {};
    std::uint8_t cu_idx {};
};