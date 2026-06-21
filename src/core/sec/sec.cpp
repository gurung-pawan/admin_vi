#include <argon2.h>
#include "sec.hpp"
#include "random_gen.hpp"

namespace sec {
    

bool verify_password(const std::string& encoded, const std::string& i_pswd) {
    return argon2id_verify(
        encoded.c_str(),
        i_pswd.data(),
        i_pswd.size()
    ) == ARGON2_OK;
}

std::string hash_password(const std::string& i_pswd) {
    auto _SALT = random16();

    std::size_t encoded_len = argon2_encodedlen(2, 1 << 16, 1, sizeof(_SALT), 32, Argon2_id);
    std::string encoded(encoded_len, '\0');

    argon2id_hash_encoded(
        2, 1 << 16, 1,
        i_pswd.data(), i_pswd.size(),
        _SALT.data(), _SALT.size(),
        32,
        encoded.data(), encoded_len
    );

    return encoded;
}


} // namespace sec
