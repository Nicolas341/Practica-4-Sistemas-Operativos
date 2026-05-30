#include <iostream>

#include "json_reader.h"
#include "matrix_utils.h"
#include "interpolation.h"
#include "http_client.h"
#include "json.hpp"

using json = nlohmann::json;

int main()
{
    auto captures =
        loadCaptures("tactile_captures_50.json");

    int id = 0;

    for (const auto& matrix : captures) {

        if (!validateMatrix(matrix)) {
            std::cout << "Matriz invalida\n";
            continue;
        }

        auto interpolated =
            bilinearInterpolation(
                matrix,
                128,
                128
            );

        json payload;

        payload["capture_id"] = id;
        payload["width"] = 128;
        payload["height"] = 128;
        payload["data"] = interpolated;

        bool success =
            sendMatrixHTTP(payload);

        if (success)
            std::cout << "Enviado\n";
        else
            std::cout << "Error HTTP\n";

        id++;
    }

    return 0;
}
