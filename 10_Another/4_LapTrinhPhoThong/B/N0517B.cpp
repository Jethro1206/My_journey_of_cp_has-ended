#include<bits/stdc++.h>
using namespace std;
long long n,m,gmax = LLONG_MAX,s;
map<long long, long long>M;
int main()
{
    cin>>m>>n;
    long long a[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            s+=a[i][j];
        }
        gmax = min(s,gmax);
        s=0;
    }
    s = 0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            s+=a[i][j];
        }
        if(s==gmax){
            cout<<i+1;
            return 0;
        }else{
            s=0;
        }
    }
}