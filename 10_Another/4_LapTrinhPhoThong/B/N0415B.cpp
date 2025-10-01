#include <bits/stdc++.h>
using namespace std;
long long n,a[10000009],gmax;
map<long long, long long>M;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        M[a[i]]++;
        gmax = max(gmax,M[a[i]]);
    }
    for(int i=1;i<=n;i++){
        if(M[a[i]]==gmax){
            cout<<gmax;
            return 0;
        }
    }
}