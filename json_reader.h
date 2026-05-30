#ifndef JSON_READER_H
#define JSON_READER_H

#include <vector>
#include <string>

std::vector<std::vector<std::vector<float>>>
loadCaptures(const std::string& filename);

#endif