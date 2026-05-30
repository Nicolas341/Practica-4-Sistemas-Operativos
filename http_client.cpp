#include "http_client.h"

#include <curl/curl.h>
#include <iostream>

bool sendMatrixHTTP(
    const nlohmann::json& payload
)
{
    CURL* curl = curl_easy_init();

    if (!curl)
        return false;

    struct curl_slist* headers = NULL;

    headers = curl_slist_append(
        headers,
        "Content-Type: application/json"
    );

    std::string jsonString = payload.dump();

    curl_easy_setopt(
        curl,
        CURLOPT_URL,
        "http://127.0.0.1:5000/upload"
    );

    curl_easy_setopt(
        curl,
        CURLOPT_HTTPHEADER,
        headers
    );

    curl_easy_setopt(
        curl,
        CURLOPT_POSTFIELDS,
        jsonString.c_str()
    );

    CURLcode res = curl_easy_perform(curl);

    curl_easy_cleanup(curl);

    return (res == CURLE_OK);
}