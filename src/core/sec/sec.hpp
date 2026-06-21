#pragma once

#include <string>
#include <argon2.h>

namespace sec {


bool verify_password(const std::string& encoded, const std::string& i_pswd);

std::string hash_password(const std::string& i_pswd);


} // namespace sec