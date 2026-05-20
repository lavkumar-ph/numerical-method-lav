#include <iostream>
#include <cmath>
#include <fstream>
using namespace std;

// Define the differential equation dy/dt = f(t, y)
double f(double t, double y, double K) 
{
    return -K * y;
}

int main() {
    double K = 1.0;     // decay constant
    double y0 = 1.0;    // initial condition
    double t0 = 0;    // initial time
    double h = 0.1;     // step size
    int n = 1000;         // number of steps

    double t = t0;
    double y = y0;

    cout << fixed << setprecision(6);
    cout << "t\t y (RK4)\n";

    for (int i = 0; i <= n; i++) {
        cout << t << "\t" << y << endl;

        // RK4 steps
        double k1 = f(t, y, K);
        double k2 = f(t + h/2.0, y + h*k1/2.0, K);
        double k3 = f(t + h/2.0, y + h*k2/2.0, K);
        double k4 = f(t + h, y + h*k3, K);

        // Update y
        y = y + (h/6.0)*(k1 + 2*k2 + 2*k3 + k4);

        // Update t
        t = t + h;
    }

    return 0;
}