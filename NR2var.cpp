#include<iostream>
#include<cmath>
using namespace std;

float f(float x,float y)
{
    return x*x*x - 3*x*y*y + 1;
}

float g(float x,float y)
{
    return 3*x*x*y - y*y*y;
}

float fx(float x,float y)
{
    return 3*x*x - 3*y*y;
}

float fy(float x,float y)
{
    return -6*x*y;
}

float gx(float x,float y)
{
    return 6*x*y;
}

float gy(float x,float y)
{
    return 3*x*x - 3*y*y;
}
float det(float x, float y)
{
    float J;
     J = fx(x,y)*gy(x,y) - fy(x,y)*gx(x,y);
}

int main()
{
    float x0,y0,tol=1e-4;
    while(fabs(f(x0,y0)>tol ||fabs(g(x0,y0))))
    {
        if (det(x0,y0)==0)
        {
            cout<<"Determinant is Zero"<<x0<<y0<<endl;
        }
        else
        {
            x0=x0-((f(x0,y0)*gy(x0,y0))-(fy(x0,y0)*g(x0,y0)))/det(x0,y0);
            y0=y0-((fx(x0,y0)*g(x0,y0))-(f(x0,y0)*gx(x0,y0)))/det(x0,y0);
        }
        cout<<"roots"<<x0<<y0<<endl;
    }
}
    