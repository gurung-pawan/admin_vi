#pragma once
#include <string>

struct k_user {
    std::string uname {};
    std::string enc_pswd {};
    bool is_admin {};
};