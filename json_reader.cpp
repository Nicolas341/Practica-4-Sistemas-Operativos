#include "json_reader.h"
#include <nlohmann/json.hpp>

#include <fstream>
#include <iostream>

using json = nlohmann::json;

std::vector<std::vector<std::vector<float>>>
loadCaptures(const std::string& filename)
{
    std::ifstream file(filename);

    if (!file.is_open()) {
        std::cerr << "Error abriendo JSON\n";
        exit(1);
    }

    json j;
    file >> j;

    std::vector<std::vector<std::vector<float>>> captures;

    for (const auto& capture : j["captures"]) {
        captures.push_back(
            capture["matrix"]
            .get<std::vector<std::vector<float>>>()
        );
    }

    return captures;
}
