#pragma once
#include <filesystem>

namespace filepath {
    namespace fs = std::filesystem;

    fs::path _boot_dir = ".internals";
    fs::path _file_system = "filesystem";
    fs::path _users = "passwd";
    fs::path _shadow = "shadow";
}