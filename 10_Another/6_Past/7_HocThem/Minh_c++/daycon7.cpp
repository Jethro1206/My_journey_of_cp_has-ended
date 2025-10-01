#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],s[1000009],d=0,x,l=0,maxx=LLONG_MIN;
map<long long, long long>M;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>x;
        if(x>0){
            d++;
            a[d] = x;
        }
        if(x>0){
            l=1;
        }
        
            maxx =max(x,maxx);
    }

}