#include <iostream>
using namespace std;

float f(float x) { return x*x; }

int main() {
    float a,b,h,sum=0;
    int n;

    cin>>a>>b>>n;
    h=(b-a)/n;

    for(int i=1;i<n;i++)
        sum+=f(a+i*h);

    float ans=h/2*(f(a)+f(b)+2*sum);
    cout<<"Integral = "<<ans;
}