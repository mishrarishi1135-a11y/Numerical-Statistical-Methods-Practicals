#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double f(double x) {
    return cos(x) - 3*x + 1;
}

int main() {
    double a, b, c, e;
    cout << "Enter the initial interval (a and b): ";
    cin >> a >> b;

    cout << "Enter the tolerance: ";
    cin >> e;

    if (f(a) * f(b) >= 0) {
        cout << "Invalid interval. f(a) and f(b) must have opposite signs.";
        return 0;
    }
    cout << fixed << setprecision(6);
    cout << "\nIteration\t a\t\t b\t\t c\t\t f(c)\n";
    int iteration = 1;

    do {
        c = (a * f(b) - b * f(a)) / (f(b) - f(a));
        cout << iteration << "\t\t" << a << "\t" << b << "\t" << c << "\t" << f(c) << endl;
        if (fabs(f(c)) < e)
        break;
        if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;
        iteration++;
    } while (true);

    cout << "\nApproximate root = " << c << endl;
    return 0;
}