#include<iostream>
#include<complex>
#include<fstream>
using namespace std;

int main()
{
    int width = 600, height = 600;
    int max_iter = 50;

    complex<double> z;
    complex<double> r1(-1,0);
    complex<double> r2(0.5, sqrt(3)/2);
    complex<double> r3(0.5,-sqrt(3)/2);

    ofstream file("fractal.ppm");
    file<<"P3\n"<<width<<" "<<height<<"\n255\n";

    for(int j=0;j<height;j++)
    {
        for(int i=0;i<width;i++)
        {
            double x = (i-width/2.0)/(width/4.0);
            double y = (j-height/2.0)/(height/4.0);

            z = complex<double>(x,y);

            for(int k=0;k<max_iter;k++)
            {
                z = z - (pow(z,3.0)+complex<double>(1,0))/(3.0*pow(z,2.0));
            }

            double d1 = abs(z-r1);
            double d2 = abs(z-r2);
            double d3 = abs(z-r3);

            if(d1<d2 && d1<d3)
                file<<"255 0 0 ";
            else if(d2<d3)
                file<<"0 255 0 ";
            else
                file<<"0 0 255 ";
        }
        file<<"\n";
    }

    file.close();
    cout<<"Fractal image saved as fractal.ppm"<<endl;

    return 0;
}