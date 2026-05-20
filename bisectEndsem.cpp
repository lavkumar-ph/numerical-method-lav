#include <iostream>
#include <cmath> 

using namespace std;

// Function definition for the equation: f(x) = x^2 - 5x + 6
float f(float x) {
    float y;
    y = (x * x * x) - (6 * x * x) + 11 * x - 6; 
    return y;
}
int main() {
    
    float xi, xf, xm, tol=1;

    cout << "xi & xf " << endl;
    cin >> xi >> xf;

    // Loop until the tolerance is small enough
    while (tol>0.0001)
    {
        xm = (xi + xf) / 2;

        if (f(xi) * f(xm) < 0)
        {
            xf = xm;
        } 
        else {
            xi = xm; 
            
        }
        tol=fabs(f(xm));
    }

    cout << xm << endl; // Output the final approximated root

    return 0;
}
