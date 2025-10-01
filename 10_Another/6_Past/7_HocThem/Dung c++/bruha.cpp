#include <bits/stdc++.h>
using namespace std;
long long a[1000009],n,sumA=0,dd;
map<long long, long long>M;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    M[0] = 1;
    for(int i=1;i<=n;i++){
        sumA+=a[i];
        if(M[sumA]||sumA==0){
            dd+=M[sumA];
        }
            M[sumA]++;
        

    }
    cout<<dd;
}