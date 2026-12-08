
#include <iostream>
#include<adv.h>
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

     adv advancedCalc;
     cout << "Power: " << advancedCalc.power(2, 3) << endl;
     cout << "Factorial: " << advancedCalc.factorial(5) << endl;
     cout << "GCD: " << advancedCalc.gcd(48, 18) << endl;
     cout << "LCM: " << advancedCalc.lcm(4, 5) << endl;
     

    return 0;
}
