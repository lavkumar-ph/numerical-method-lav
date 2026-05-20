#include <iostream>

using namespace std;

//  dy/dt = f(t,y)
float f(float t, float y) {
    float k = 1.0;
    return (-1) * k * y; 
}

int main() {
    
    float a, b, t0 = 0.0, y0 = 1.0, h=0.01, k1, k2;
    int N = 1000, i;
    double k3,k4; // rk 4 ke liye

   /* // User input for the interval [a, b]
    cout << "Give me some value of a and b" << endl;
    cin >> a >> b;

    // Step size calculation
    h = (b - a) / N;
    */

    // RK2 Method Loop
    for (i = 0; i <= N; i++) {
        // Update current time step t_0
        t0 = i * h; // a+i*h
        
        // Calculate RK2 coefficients
        k1 = h*f(t0, y0);
        //2nd rk euler ke liye tha
        //k2= f(t0 + h, y0+ h*k1)
        k2 = h*f(t0 + (h/2), y0 + (k1/2));
        k3 = h*f(t0 +(h/2) , y0 + (k2/2));
        k4 = h*f( t0 +h, y0+ k3);
        
        // Output the current coordinates (t, y)
        cout << t0 << "     ans     " << y0 << endl;

        // Update y0 for the next step using Heun's formula
       // y0 = y0 + (h / 2.0) * (k1 + k2); // euler rk 2 ka
        y0=y0+(h/6)*(k1+2*k2+2*k3+k4);
    }

    return 0;
    
}

