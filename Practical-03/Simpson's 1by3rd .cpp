#include <iostream>
using namespace std;

float f(float x) { return x*x; }

int main() {
    float a,b,h,s=0;
    int n;

    cin>>a>>b>>n;
    h=(b-a)/n;

    for(int i=1;i<n;i++)
        s+=(i%2?4:2)*f(a+i*h);

    cout<<"Integral = "<<h/3*(f(a)+f(b)+s);
}