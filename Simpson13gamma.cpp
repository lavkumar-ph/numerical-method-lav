#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

double p;   // global parameter

// Function for Gamma integral
double f(double x)
{
    return exp(-x)*pow(x,p-1);
}

// Simpson 1/3 rule
double simpson(double a, double b, int n)
{
    double h, sum;

    h = (b-a)/n;

    sum = f(a) + f(b);

    // Odd terms
    for(int i=1; i<n; i+=2)
    {
        sum = sum + 4*f(a+i*h);
    }

    // Even terms
    for(int i=2; i<n; i+=2)
    {
        sum = sum + 2*f(a+i*h);
    }

    return sum*(h/3);
}

int main()
{
    double a, b, G;
    int n;

    ofstream out("gamma.dat");

    // lower limit close to zero
    a = 0.000001; // 0 bhi le sakte h

    // infinity approximated by large number
    b = 10; // infinity lena hsi so koi ek bada value le 

    cout << "Enter even n: ";
    cin >> n;

    if(n%2 != 0)
    {
        cout << "n must be even";
        return 0;
    }

    // Loop over p values
    for(p=0.1; p<=2.0; p=p+0.1)
    {
        G = simpson(a,b,n);

        out << p << " " << G << endl;

        cout << p << " " << G << endl;
    }

    

    return 0;
}