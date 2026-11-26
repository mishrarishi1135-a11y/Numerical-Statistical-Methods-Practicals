#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double f(double x) {
    return cos(x) - 3*x + 1;
}

int main() {
    double x0, x1, error;
    int maxIterations = 5;
    double tolerance = 0.0001;

    cout << "Enter initial guess: ";
    cin >> x0;

    cout << fixed << setprecision(6);
    cout << "\nIteration\t x0\t\t x1\t\t Error\n";

    for (int i = 1; i <= maxIterations; i++) {
        x1 = f(x0);
        error = fabs(x1 - x0);

        cout << i << "\t\t" << x0 << "\t" << x1 << "\t" << error << endl;

        if (error < tolerance) {
            cout << "\nApproximate root = " << x1 << endl;
            cout << "Total iterations = " << i << endl;
            return 0;
        }
        x0 = x1;
    }
    cout << "\nMethod did not converge within " << maxIterations << " iterations.\n";
    return 0;
}