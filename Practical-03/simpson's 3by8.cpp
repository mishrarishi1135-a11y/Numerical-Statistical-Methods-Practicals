#include <iostream>
using namespace std;

float f(float x) { return x*x; }

int main() {
    float a,b,h,s=0;
    int n;

    cin>>a>>b>>n;
    h=(b-a)/n;

    for(int i=1;i<n;i++)
        s+=(i%3?3:2)*f(a+i*h);

    cout<<"Integral = "<<3*h/8*(f(a)+f(b)+s);
}