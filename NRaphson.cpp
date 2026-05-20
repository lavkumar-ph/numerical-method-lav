#include <iostream>
#include <cmath>
using namespace std;

// Function
double f(double x) {
    return x*x*x - x - 2;
}

// Derivative of function
double df(double x) {
    return 3*x*x - 1;
}

int main() {
    double x0, x1, tol;
    int max_iter, i = 0;

    cout << "Enter initial guess: ";
    cin >> x0;

    cout << "Enter tolerance: ";
    cin >> tol;

    cout << "Enter max iterations: ";
    cin >> max_iter;

    cout << "\nIter\t x\t f(x)\n";

    while (i < max_iter) {
        x1 = x0 - f(x0)/df(x0);

        cout << i+1 << "\t" << x1 << "\t" << f(x1) << endl;

        if (fabs(x1 - x0) < tol)
            break;

        x0 = x1;
        i++;
    }

    cout << "\nApproximate root = " << x1 << endl;

    return 0;
}