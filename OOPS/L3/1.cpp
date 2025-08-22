#include <iostream>
using namespace std;

int multiply(int a, int b) {
    return a * b;
}

float multiply(float a, int b) {
    return a * b;
}

float multiply(int a, float b) {
    return a * b;
}

double multiply(double a, double b) {
    return a * b;
}

int main() {
    int x1, x2;
    float f1;
    double d1, d2;

    cout << "Enter two integers: ";
    cin >> x1 >> x2;
    cout << "Result: " << multiply(x1, x2) << endl;

    cout << "Enter a float and an integer: ";
    cin >> f1 >> x1;
    cout << "Result: " << multiply(f1, x1) << endl;

    cout << "Enter an integer and a float: ";
    cin >> x1 >> f1;
    cout << "Result: " << multiply(x1, f1) << endl;

    cout << "Enter two doubles: ";
    cin >> d1 >> d2;
    cout << "Result: " << multiply(d1, d2) << endl;

    return 0;
}
