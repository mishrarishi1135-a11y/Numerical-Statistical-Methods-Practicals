#include <iostream>
using namespace std;

int main() {
    int n;
    float x[10], y[10][10], xp, u, ans, p=1;

    cin>>n;

    for(int i=0;i<n;i++) {
        cin>>x[i]>>y[i][0];
    }

    cin>>xp;

    for(int j=1;j<n;j++)
        for(int i=0;i<n-j;i++)
            y[i][j]=y[i+1][j-1]-y[i][j-1];

    float h=x[1]-x[0];
    u=(xp-x[0])/h;
    ans=y[0][0];

    for(int i=1;i<n;i++) {
        p*= (u-i+1)/i;
        ans+=p*y[0][i];
    }

    cout<<"Interpolated Value = "<<ans;
}