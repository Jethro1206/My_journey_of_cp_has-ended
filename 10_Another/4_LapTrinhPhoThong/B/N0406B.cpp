#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],gmax;
map<long long, long long>M;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        gmax = max(a[i],gmax);
        M[a[i]]++;
    }
    for(int i=1;i<=n;i++){
        if(a[i]==gmax){
            cout<<M[a[i]]<<'\n';
            cout<<gmax;
            return 0;
        }
    }
    
}
