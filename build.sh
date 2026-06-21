#!/bin/bash

cmake -B build -DCMAKE_BUILD_TYPE=Debug -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
cmake --build build

read -p "Build complete. Press enter to continue..."
clear
./build/bin/admin_vi
