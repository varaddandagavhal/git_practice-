
#include <iostream>
#include "cal.h"

using namespace std;

int main() {

    cal calc;

    int a = 20;
    int b = 10;

    cout << "Addition: "
         << calc.add(a, b) << endl;

    cout << "Subtraction: "
         << calc.subtract(a, b) << endl;

    cout << "Multiplication: "
         << calc.multiply(a, b) << endl;

    cout << "Division: "
         << calc.divide(a, b) << endl;

    return 0;
}
