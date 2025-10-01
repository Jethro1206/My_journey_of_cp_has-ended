#include <bits/stdc++.h>
using namespace std;
long long n,d=0;
bool snt(long long n){
    if(n<2) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    }
    return true;
}
map<long long, long long>M;
int main(){
    cin>>n;
    for(int i=1;i<=1500;i++){
        if(snt(i)==true) {
            d++;
            M[d] = i;
        }
    }
    cout<<M[n];

}