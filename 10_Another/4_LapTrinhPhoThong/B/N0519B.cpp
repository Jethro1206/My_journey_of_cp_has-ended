#include<bits/stdc++.h>
using namespace std;
long long n,m,gmax = LLONG_MAX,s;
int main()
{
    cin>>m>>n;
    long long a[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            s+=a[j][i];
        }
        gmax = min(s,gmax);
        s=0;
    }
    cout<<gmax;
}