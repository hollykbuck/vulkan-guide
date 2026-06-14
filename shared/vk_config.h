#pragma once

#include <string>
#include <filesystem>

struct EngineConfig {
    std::filesystem::path shader_path = "../shaders";
    std::filesystem::path asset_path = "../assets";

    static EngineConfig load_from_file(const std::filesystem::path& path);
};
