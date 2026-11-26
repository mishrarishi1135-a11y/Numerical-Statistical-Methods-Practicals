#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    float a[10][10], x[10]={0}, old[10];

    cin >> n;
    for(int i=0;i<n;i++)
        for(int j=0;j<=n;j++) cin >> a[i][j];

    for(int k=0;k<100;k++) {
        for(int i=0;i<n;i++) {
            old[i]=x[i];
            x[i]=a[i][n];
            for(int j=0;j<n;j++)
                if(i!=j) x[i]-=a[i][j]*x[j];
            x[i]/=a[i][i];
        }
    }

    for(int i=0;i<n;i++)
        cout<<"x"<<i+1<<" = "<<x[i]<<endl;
}