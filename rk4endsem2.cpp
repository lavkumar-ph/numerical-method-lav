//3 variable h t x y
#include <iostream>
//#include <ifstream>
#include <cmath>
using namespace std;

double f1(double t, double x, double y)
{
int w=2;
return (-1)*w*w*y;
}
double f2(double t, double x, double y)
{
    return x;
}
int main ()
{
    double x0=0,y0=1.0,t0=0,h=0.01;
    int i,a,b,N=1000;
    double k1,k2,k3,k4,p1,p2,p3,p4;
  // h=(b-a)/N;
//    a=t0;
 //  cout<<"values of a and b: ";
 //  cin>>a>>b;
    for(i=0; i<=N; i++)
    {
    k1=h*f1(t0,x0,y0);
    p1=h*f2(t0,x0,y0);
    
    k2=h*f1(t0+(h/2), x0+(k1/2), y0+(p1/2));
    p2=h*f2(t0+(h/2), x0+(k1/2), y0+(p1/2));
    
    k3=h*f1(t0+(h/2), x0+(k2/2), y0+(p2/2));
    p3=h*f2(t0+(h/2), x0+(k2/2), y0+(p2/2));
    
    k4=h*f1(t0+h, x0+k3, y0+p3);
    p4=h*f2(t0+h, x0+k3, y0+p3);
    
    x0=0+(1.0/6)*(k1+2*k2+2*k3+k4);
    y0=y0+(1.0/6)*(p1+2*p2+2*p3+p4);
        t0=t0+h;
    
    cout << "t:"<< t0 << " y:" << y0 << " x:" << x0 << endl;
    }
}
    
