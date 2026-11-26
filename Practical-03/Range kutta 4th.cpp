#include <iostream>
using namespace std;

float f(float x,float y) { return x+y; }

int main() {
    float x,y,h,k1,k2,k3,k4;
    int n;

    cin>>x>>y>>h>>n;

    for(int i=0;i<n;i++) {
        k1=h*f(x,y);
        k2=h*f(x+h/2,y+k1/2);
        k3=h*f(x+h/2,y+k2/2);
        k4=h*f(x+h,y+k3);

        y+=(k1+2*k2+2*k3+k4)/6;
        x+=h;
    }

    cout<<"Solution = "<<y;
}