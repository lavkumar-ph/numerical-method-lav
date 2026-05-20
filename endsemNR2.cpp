#include <iostream>
#include <cmath>
using namespace std;
double f(double x, double y)
{
    return pow(x,3)-3*x*y*y+1;
}
double g(double x, double y)
{
    return 3*pow(x,3)*y-pow(y,3);
}
double fy(double x, double y)
{
    return -6*x*y;
}
double fx(double x, double y)
{
    return 3*pow(x,2)*y-3*pow(y,2);
}
double gy(double x, double y)
{
    return 3*pow(x,2)*y-3*pow(y,2) ;
}
double gx(double x, double y)
{
    return 6*x*y;
}
double det(double x, double y)
{
    double J;
    J=fx(x,y)*gy(x,y)-gx(x,y)*fy(x,y);
    return J;
}

int main()
{
    double x0,y0,tol=1e-4,x,y;
    int n;
    
    cout<<"initial guess: " ;
    cin>>x0>>y0;
    while(fabs(f(x0,y0))>tol || fabs(g(x0,y0))>tol)
    {
       // if ((det(x0,y0))==0)
        if (fabs(det(x0,y0)) < 1e-12)
        {
            cout<<"determinant is zero" <<endl;
        }
        else
        {
            x0=x0-((f(x0,y0)*gy(x0,y0))-(fy(x0,y0)*g(x0,y0)))/det(x0,y0);
            y0=y0-((fx(x0,y0)*g(x0,y0))-(f(x0,y0)*gx(x0,y0)))/det(x0,y0);
        }
        cout << "x = " << x0
             << " , y = " << y0 << endl;
        //cout<<"roots: " <<x0<<y0<<endl;
    }
}

















