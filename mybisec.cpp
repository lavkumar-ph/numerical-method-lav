#include <iostream>
#include<cmath>
#include<fstream>
using namespace std;
double f(double x)
{
    return pow(x,2)-5*x+6;
}

int main ()
{
    //int xi,xm,x;
    double xi,yi,tol=1,xm,x,xf,xd;
    double k=1e-4;
   cout<< "xi and yi" <<endl;
    cin>>xi>>yi;
    
    while(tol>k)
    {
        xm=(xi+xd)/2;
        {
        if (f(xi)*f(xf)>0)
            xm=xf;
            {
        else
            }
            tol=fabs(fn(xm));
        }
            xi=xm;
        }
    }
    
}
cout<<xm<<endl;