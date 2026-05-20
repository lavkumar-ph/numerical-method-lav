#include <iostream>
#include <cmath>
using namespace std;

// Function to integrate
double f(double x)
{
    return x * x;   // Example: x^2
}

// Subroutine for trapezoidal rule
double trapz(double a, double b, int n)
{
    double h, sum;

    h = (b - a) / n;

    // First and last terms
    sum = f(a) + f(b);

    // Middle terms
    for(int i = 1; i < n; i++)
    {
        sum = sum + 2 * f(a+i*h);
    }

    sum=sum*(h/2);
    
    return sum;
}

int main()
{
    double a, b, ans;
    int n;

    cout << "Enter lower limit: ";
    cin >> a;

    cout << "Enter upper limit: ";
    cin >> b;

    cout << "Enter number of intervals: ";
    cin >> n;

    ans = trapz(a, b, n);

    cout << "Integral = " << ans << endl;

    return 0;
}