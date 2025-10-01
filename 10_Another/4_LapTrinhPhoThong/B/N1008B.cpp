#include <bits/stdc++.h>
using namespace std;
const int N = 1e6;
long long n,i=2,b[N],d=0,d1=0;
map<long long, long long>M;
int main(){
    cin>>n;
    while(i<=sqrt(n)){
        while(n%i==0){
            d++;
            b[d] = i;
            n/=i;
        }
        i++;
    }
    if(n>1){
        d++;
        b[d] = n;
    }
    for(int i=1;i<=d;i++){
        if(M[b[i]]==0){
            d1++;
            M[b[i]]=1;
        }
    }
    cout<<d1;
}
