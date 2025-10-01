#include <bits/stdc++.h>
using namespace std;
long long n;
bool snt(long long n){
    if(n<2) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    }
    return true;
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
   freopen("SOHOC.INP","r",stdin);
    freopen("SOHOC.OUT","w",stdout);
    long long i=1,s=0;
    cin>>n;
    while(s<=n){
        if(snt(i)==true){
            s  = i*i;
        }
        i++;
    }
    cout<<s;

}