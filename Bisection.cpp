#include <iostream>
#include <cmath>
using namespace std;

// Define the function
double f(double x) {
    return x*x*x - x - 2;
}

int main() {
    double a, b, c;
    double tol;
    int max_iter, i = 0;

    cout << "Enter interval [a, b]: ";
    cin >> a >> b;

    cout << "Enter tolerance: ";
    cin >> tol;

    cout << "Enter maximum iterations: ";
    cin >> max_iter;

    // Check if root exists in interval
    if (f(a) * f(b) >= 0) {
        cout << "Invalid interval! f(a) and f(b) should have opposite signs." << endl;
        return 0;
    }

    cout << "\nIter\t a\t b\t c\t f(c)\n";

    while ((b - a) >= tol && i < max_iter) {
        c = (a + b) / 2;

        cout << i+1 << "\t" << a << "\t" << b << "\t" << c << "\t" << f(c) << endl;

        if (f(c) == 0.0)
            break;

        else if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;

        i++;
    }

    cout << "\nApproximate root = " << c << endl;

    return 0;
}