
#include "cal.h"

int cal::add(int a, int b) {
    return a + b;
}

int cal::subtract(int a, int b) {
    return a - b;
}

int cal::multiply(int a, int b) {
    return a * b;
}

double cal::divide(double a, double b) {
    if (b == 0) {
        return 0; // Simple error handling
    }

    return a / b;
}
