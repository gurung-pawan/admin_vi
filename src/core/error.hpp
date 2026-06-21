#pragma once
#include <string>

enum class k_error {
    none = 0, boot, login, unknown
};

struct k_desc_error {
    const k_error err {};
    const std::string desc {};
};