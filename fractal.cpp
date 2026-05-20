#include <iostream>
#include <fstream>
#include <cmath>
#include <ctime>
using namespace std;

// Real part
double f(double x, double y)
{
    return x*x*x*x - 6*x*x*y*y + y*y*y*y + 1;
}

// Imaginary part
double g(double x, double y)
{
    return 4*x*x*x*y - 4*x*y*y*y;
}
double fx(double x, double y)
{
    return 4*x*x*x - 12*x*y*y;
}

double fy(double x, double y)
{
    return -12*x*x*y + 4*y*y*y;
}

double gx(double x, double y)
{
    return 12*x*x*y - 4*y*y*y;
}

double gy(double x, double y)
{
    return 4*x*x*x - 12*x*y*y;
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
    double xi, yi, h=0.01;
    double rx1=-1,rx2=0.5,rx3=0.5;
    double ry1=0, ry2=0.86, ry3=0.86;
    int count;
    //cout<<"initial guess: " ;
 //   cin>>x0>>y0;
    
  //  ofstream out1("root1.dat");
//    ofstream out2("root2.dat");
 //   ofstream out3("root3.dat");
    
    for(xi=-2.0; xi<2.0; xi=xi+h)
    {
        for(yi=-2.0; yi<2.0; yi=yi+h)
        {
            
    while(fabs(f(x0,y0))>tol || fabs(g(x0,y0))>tol && count<100)
    {
       /*
        
        if (fabs(det(x0,y0)) < 1e-12)
        {
            cout<<"determinant is zero" <<endl;
        }
        else
        {*/
            x0=x0-((f(x0,y0)*gy(x0,y0))-(fy(x0,y0)*g(x0,y0)))/det(x0,y0);
            y0=y0-((fx(x0,y0)*g(x0,y0))-(f(x0,y0)*gx(x0,y0)))/det(x0,y0);
        }
        if((fabs(x0-rx1))<tol && (fabs(y0-ry1))<tol)
        {
            cout<<xi<<" " <<yi<<endl;
        }
        else if((fabs(x0-rx2))<tol && (fabs(y0-ry2))<tol)
        {
            cout<<xi<<" " <<yi<<endl;
        }
        else if((fabs(x0-rx3))<tol && (fabs(y0-ry3))<tol)
        {
            cout<<xi<<" " <<yi<<endl;
        }
        
    }
    }
}
