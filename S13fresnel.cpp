/*
#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

double f(double x)
{
return sin((M_PI/2)*x*x);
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
    double a,b,F1;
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
    F1=simpson(a,b,n);
    cout<<"result integral  "<<F1<<endl;
    return 0;
}
*/

#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

double f(double x)
{
return sin((M_PI/2)*x*x);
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
    double a,b,F1,x;
    int n;
 //   ofstream out("my.dat");
    
   // cout<<"upper limit: " ;// no endl
 //   cin>>x;
    cout<<"lower limit: " ;
    cin>>a;
    cout<<"enen integer no of parabola: " ;
    cin>>n;
    if(n%2!=0)
    {
        cout<<"nahi hoga n must be even for simpson 1/3" <<endl;
    }
    
    // Loop over x values
    for(x=0; x<=10; x=x+0.1)
    {
        b = x;

        F1 = simpson(a,b,n);

     //   out << x << " " << F1 << endl;

        cout << F1<< " " << x << endl;
    }
    return 0;
    
}