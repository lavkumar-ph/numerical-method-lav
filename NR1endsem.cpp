//x^2-5x+6
//x=2,3
#include <iostream>
#include <cmath>
using namespace std;


double f(double x)
{
    double r=2;
    return 2*x*x - 2*x + 1-r*r;
}
double df(double x)
{
    return 2*x - 5;
}

int main()
{
    double x0, tol=1e-6;

    cout<<"Initial guess: ";
    cin>>x0;

    while(fabs(f(x0)) > tol)
    {
        x0 = x0 - f(x0)/df(x0);
        
    }

    cout<<"Root = "<<x0<<endl;

    return 0;
}