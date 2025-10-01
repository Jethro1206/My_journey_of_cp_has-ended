#include <bits/stdc++.h>
using namespace std;
long long n,a[10000009],gmax = 0,s;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        gmax = max(gmax,a[i]);
    }
    for(int i=1;i<=n;i++){
        if(gmax == a[i]){
            s=i;
        }
    }
    cout<<s;


}

