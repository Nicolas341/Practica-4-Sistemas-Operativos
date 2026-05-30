#include "matrix_utils.h"

bool validateMatrix(
    const std::vector<std::vector<float>>& matrix
)
{
    if (matrix.size() != 16)
        return false;

    for (const auto& row : matrix) {
        if (row.size() != 16)
            return false;
    }

    return true;
}