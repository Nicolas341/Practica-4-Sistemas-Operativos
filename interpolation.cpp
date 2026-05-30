#include "interpolation.h"

#include <cmath>
#include <algorithm>

std::vector<std::vector<float>>
bilinearInterpolation(
    const std::vector<std::vector<float>>& input,
    int newWidth,
    int newHeight
)
{
    int oldHeight = input.size();
    int oldWidth = input[0].size();

    std::vector<std::vector<float>> output(
        newHeight,
        std::vector<float>(newWidth)
    );

    for (int y = 0; y < newHeight; y++) {

        float gy =
            ((float)y / (newHeight - 1))
            * (oldHeight - 1);

        int y0 = floor(gy);
        int y1 = std::min(y0 + 1, oldHeight - 1);

        float dy = gy - y0;

        for (int x = 0; x < newWidth; x++) {

            float gx =
                ((float)x / (newWidth - 1))
                * (oldWidth - 1);

            int x0 = floor(gx);
            int x1 = std::min(x0 + 1, oldWidth - 1);

            float dx = gx - x0;

            float top =
                input[y0][x0] * (1 - dx)
                + input[y0][x1] * dx;

            float bottom =
                input[y1][x0] * (1 - dx)
                + input[y1][x1] * dx;

            output[y][x] =
                top * (1 - dy)
                + bottom * dy;
        }
    }

    return output;
}