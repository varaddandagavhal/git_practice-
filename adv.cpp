#include<adv.h>

int adv::power(int base, int exponent) {
    int result = 1;
    for (int i = 0; i < exponent; ++i) {
        result *= base;
    }
    return result;
}   

int adv::factorial(int n) {
    if (n < 0) {
        return -1; // Error for negative input
    }
    int result = 1;
    for (int i = 1; i <= n; ++i) {
        result *= i;
    }
    return result;
}

int adv::gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int adv::lcm(int a, int b) {
    if (a == 0 || b == 0) {
        return 0; // LCM is not defined for zero
    }
    return (a / gcd(a, b)) * b;
}