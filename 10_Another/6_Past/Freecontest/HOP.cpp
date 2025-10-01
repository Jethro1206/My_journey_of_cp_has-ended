#include <bits/stdc++.h>
using namespace std;
long double n,k,l;
int main(){
    cin>>n>>k;
    if(n==0){
        cout<<1;
        return 0;
    }
    l = ceil(n/k);
    cout<<(long long)l;

}