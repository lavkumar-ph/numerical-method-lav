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
    
    sum = f(a) + f(b);
    
    for(int i = 1; i < n; i++)
    {
        sum = sum + 2 * f(a+i*h);
    }

    sum=sum*(h/2);
    
    return sum;
}

int main()
{
    double Inew, Iold , tol=1e-4;
    
    double a=0, b=1;
    int n=6;
    Iold =trapz(a,b,n-2);
    Inew =trapz(a,b,n);
    while(abs(Iold-Inew) > tol)
    {
        n=n+2;
        Iold=Inew;
        Inew=trapz(a,b,n);
    }
    cout << "Integral = " << Inew << endl;
    cout << "oldwala = " <<Iold<<endl;
    return 0;
}