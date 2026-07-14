#include <iostream>
using namespace std;

int multiply(int a, int b) { return a * b; }

int factorial(int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact = multiply(fact, i);
    }
    return fact;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    cout << "Factorial = " << factorial(num);
    return 0;
}