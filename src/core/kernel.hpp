#pragma once

#include <string>

#include "error.hpp"
#include "mem.hpp"
#include "state.hpp"

class kernel {
private:
    k_mem mem {};
    k_state state {};

    // helper functions
    k_desc_error check_boot();
    k_desc_error load_filesystem();
    k_desc_error load_users();
    k_desc_error load_shadow();
public:
    static kernel& instance() {
        static kernel k {};
        return k;
    }
    // kernel functions
    k_desc_error boot();
    k_desc_error login(const std::string& i_uname, const std::string& i_enc_pswd);

    // copy and move constructor removed
    kernel(const kernel&) = delete;
    kernel& operator=(const kernel&) = delete;
    kernel& operator=(kernel&&) = delete;
    kernel(kernel&&) = delete;
private:
    kernel() = default;
};