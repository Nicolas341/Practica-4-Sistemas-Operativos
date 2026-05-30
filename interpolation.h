#ifndef INTERPOLATION_H
#define INTERPOLATION_H

#include <vector>

std::vector<std::vector<float>>
bilinearInterpolation(
    const std::vector<std::vector<float>>& input,
    int newWidth,
    int newHeight
);

#endif