#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

double f(double x)
{
return pow(x,3);
}
//simption 1/3 rule
double simpson(double a, double b, int n)
{
double sum;
double h;
h=(b-a)/n;
sum=f(a)+f(b);
//odd
for(int i=1; i<n; i+=2)
{
sum=sum+4*f(a+i*h);
}
//even
for(int i=2; i<n; i+=2)
{
sum=sum+2*f(a+i*h);
}
sum=sum*(h/3);
return sum;
}

int main ()
{
    double a,b,I;
    int n;
    cout<<"upper limit: " ;// no endl
    cin>>b;
    cout<<"lower limit: " ;
    cin>>a;
    cout<<"enen integer no of parabola: " ;
    cin>>n;
    if(n%2!=0)
    {
        cout<<"nahi hoga n must be even for simpson 1/3" <<endl;
    }
    I=simpson(a,b,n);
    cout<<"result integral  "<<I<<endl;
    return 0;
}




//my
/*
#include <iostream>
#include <cmath>
using namespace std;

// Function to calculate f(x)
double f(double x)
{
    return pow(x, 3);   // x^3
}

// Simpson's 1/3 Rule function
double simpson(double a, double b, int n)
{
    double h, sum;

    h = (b - a) / n;

    sum = f(a) + f(b);

    // Odd terms coefficient 4
    for(int i = 1; i < n; i += 2)
    {
        sum = sum + 4 * f(a + i * h);
    }

    // Even terms coefficient 2
    for(int i = 2; i < n; i += 2)
    {
        sum = sum + 2 * f(a + i * h);
    }

    return (h / 3) * sum;
}

int main()
{
    double a, b, result;
    int n;

    cout << "Enter lower limit: ";
    cin >> a;

    cout << "Enter upper limit: ";
    cin >> b;

    cout << "Enter even number of intervals: ";
    cin >> n;

    if(n % 2 != 0)
    {
        cout << "n must be even!" << endl;
        return 0;
    }

    result = simpson(a, b, n);

    cout << "Integral = " << result << endl;

    return 0;
}
*/