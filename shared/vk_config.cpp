#include "vk_config.h"
#include <nlohmann/json.hpp>
#include <fstream>
#include <iostream>
#include <fmt/core.h>

using json = nlohmann::json;

EngineConfig EngineConfig::load_from_file(const std::filesystem::path& path) {
    EngineConfig config;
    std::ifstream f(path);
    if (!f.is_open()) {
        fmt::print("Could not open config file: {}\n", path.string());
        return config;
    }

    try {
        json data = json::parse(f);
        if (data.contains("shader_path")) {
            config.shader_path = data["shader_path"].get<std::string>();
        }
        if (data.contains("asset_path")) {
            config.asset_path = data["asset_path"].get<std::string>();
        }
    } catch (const json::parse_error& e) {
        fmt::print("JSON parse error: {}\n", e.what());
    }

    return config;
}
