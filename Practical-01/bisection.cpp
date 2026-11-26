#include <iostream>
#include <cmath>
using namespace std;

double f(double x) {
    return cos(x) - 3*x +1;
}

int main() {
    double a, b, c, e;

    cout << "Enter the initial interval (a and b): ";
    cin >> a >> b;

    cout << "Enter the tolerance: ";
    cin >> e;

    if (f(a) * f(b) >= 0) {
        cout << "Invalid interval, f(a) and f(b) must have opposite sign.";
        return 0;
    }
    cout << "\nIteration\t a\t\t b\t\t c\t\t f(c)\n";
    int iteration = 1;

    while ((b - a) / 2 > e) {
        c = (a + b)/2;

        cout << iteration << "\t\t" << a << "\t" << b << "\t" << c << "\t" << f(c) << endl;

        if (f(c) == 0) {
            break;
        }
        else if (f(a) * f(c) < 0){
            b = c;
        }
        else {
            a = c;
        }
        iteration++;
    }
    c = (a + b) / 2;
    cout << "\nApproximate root = " << c << endl;
    return 0;
}