#include "EasyExample.h"

#include <stdexcept>

double divide(double dividend, double divisor) {
    if (divisor == 0.0) {
        throw std::invalid_argument("Divisor must not be zero");
    }

    return dividend / divisor;
}
