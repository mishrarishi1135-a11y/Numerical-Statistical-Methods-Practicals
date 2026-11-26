#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

// Define the function
double f(double x) {
    return cos(x) - 3 * x + 1;
}

int main() {
    double x0, x1, x2;
    double tolerance = 0.000001;
    int maxIterations = 100;

    cout << "Enter two initial guesses: ";
    cin >> x0 >> x1;

    cout << fixed << setprecision(6);

    // Check initial guesses
    if (f(x0) == f(x1)) {
        cout << "Error: Division by zero. Choose different initial guesses.\n";
        return 1;
    }

    cout << "\nIteration\t x0\t\t x1\t\t x2\t\t f(x2)\n";
    cout << "---------------------------------------------------------------\n";

    int iteration = 0;

    while (iteration < maxIterations) {
        double fx0 = f(x0);
        double fx1 = f(x1);

        // Prevent division by zero
        if (fabs(fx1 - fx0) < 1e-12) {
            cout << "Error: Denominator is too small.\n";
            return 1;
        }

        // Secant formula
        x2 = x1 - (fx1 * (x1 - x0)) / (fx1 - fx0);

        cout << iteration + 1 << "\t\t"
            << x0 << "\t"
            << x1 << "\t"
            << x2 << "\t"
            << f(x2) << "\n";

        // Check convergence
        if (fabs(x2 - x1) < tolerance ||
            fabs(f(x2)) < tolerance) {
            cout << "\nApproximate root = " << x2 << "\n";
            cout << "Iterations = " << iteration + 1 << "\n";
            return 0;
        }
        // Update guesses
        x0 = x1;
        x1 = x2;
        iteration++;
    }
    cout << "\nMaximum iterations reached.\n";
    cout << "Approximate root = " << x2 << "\n";
    return 0;
}