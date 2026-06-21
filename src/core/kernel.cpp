#include <filesystem>

#include "kernel.hpp"
#include "filepath.hpp"
#include "error.hpp"

namespace fs = std::filesystem;

// helper functions
k_desc_error kernel::check_boot() {
    // Checking if .internal is present
    if (!fs::is_directory(filepath::_boot_dir)) {
        return k_desc_error { k_error::boot, "Could not find internal directory!" };
    }
    // Checking if file system is a file
    if (!fs::is_regular_file(filepath::_boot_dir / filepath::_file_system)) {
        return k_desc_error { k_error::boot, "Could not find the filesystem!" };
    }
    // Checking if passwd and shadow are files
    if (!fs::is_regular_file(filepath::_boot_dir / filepath::_users)) {
        return k_desc_error { k_error::boot, "Could not find the users file!" };
    }
    if (!fs::is_regular_file(filepath::_boot_dir / filepath::_shadow)) {
        return k_desc_error { k_error::boot, "Could not find the shadow file!" };
    }
    return k_desc_error {};
}

k_desc_error kernel::load_filesystem() {
    return k_desc_error {};
}
k_desc_error kernel::load_users() {
    return k_desc_error {};
}
k_desc_error kernel::load_shadow() {
    return k_desc_error {};
}

// kernel functions
k_desc_error kernel::boot() {
    // Checking boot dirs and files
    auto ch_boot = check_boot();
    if (ch_boot.err != k_error::none) return ch_boot;

    // loading internals
    load_filesystem();
    load_users();
    load_shadow();

    return k_desc_error { k_error::none };
}

k_desc_error kernel::login(const std::string& i_uname, const std::string& i_enc_pswd) {

    int usr_idx = -1;
    for (int i = 0; i < mem.users.size(); ++i) {
        if (mem.users[i].uname == i_uname) {
            // compare pswd
            if (false) {
                return k_desc_error { k_error::login, "Invalid password!" };
            } else {

            }
        }
    }
    return k_desc_error {};
}