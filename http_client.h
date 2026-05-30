#ifndef HTTP_CLIENT_H
#define HTTP_CLIENT_H

#include <nlohmann/json.hpp>

bool sendMatrixHTTP(
    const nlohmann::json& payload
);

#endif
