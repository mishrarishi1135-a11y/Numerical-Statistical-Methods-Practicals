#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double f(double x) {
    return cos(x) - 3*x + 1;
}

double df(double x) {
    return -sin(x) - 3;
}

int main() {
    double x, nextX, tolerance = 0.000001;
    cout << "Enter initial guess: ";
    cin >> x;
    cout << fixed << setprecision(6);
    cout << "\nIteration\tApproximation\n";
    for(int i =1; i <= 100; i++) {
        if(fabs(df(x)) < 0.000000000001) {
            cout << "derivative is too close to zero.\n";
            return 1;
        }
        nextX = x - f(x) / df(x);
        cout << i << "\t\t" << nextX << endl;

        if(fabs(nextX - x) < tolerance) {
            cout << "\nRoot = " << nextX << endl;
            return 0;
        }
        x = nextX;
    }
    cout << "Method did not converge.\n";
    return 0;
}