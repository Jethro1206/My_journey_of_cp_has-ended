#include <bits/stdc++.h>
using namespace std;
long long n,d=0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("DEMUOC.INP","r",stdin);
    freopen("DEMUOC.OUT","w",stdout);
    cin>>n;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i==0){
            d++;
            if(n/i!=i) d++;
        }
    }
    cout<<d;

}