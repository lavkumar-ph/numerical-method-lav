#include<iostream>
#include<cmath>
using namespace std;

float f(float x,float y){ return x*x*x - 3*x*y*y + 1; }
float g(float x,float y){ return 3*x*x*y - y*y*y; }

float fx(float x,float y){ return 3*x*x - 3*y*y; }
float fy(float x,float y){ return -6*x*y; }

float gx(float x,float y){ return 6*x*y; }
float gy(float x,float y){ return 3*x*x - 3*y*y; }
float det(float x, float y)
{
    float j;
    j=fx(x,y)*gy(x,y)-gx(x,y)*fy(x,y);
    return j;
}

int main()
{
    double x0,y0,tol=1e-4,x,y;
    int n;
    double xi, yi, h=0.01;
    double rx1=-1,rx2=0.5,rx3=0.5;
    double ry1=0, ry2=0.86, ry3=-0.86;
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
            x0=xi;
            y0=yi;
            count=0;
    while((fabs(f(x0,y0))>tol || fabs(g(x0,y0))>tol )&& count<100)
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
        count++;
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
