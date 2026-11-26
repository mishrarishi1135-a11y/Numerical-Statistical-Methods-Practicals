#include <iostream>
using namespace std;

float f(float x,float y) { return x+y; }

int main() {
    float x,y,h;
    int n;

    cin>>x>>y>>h>>n;

    for(int i=0;i<n;i++) {
        y=y+h*f(x,y);
        x=x+h;
    }

    cout<<"Solution = "<<y;
}