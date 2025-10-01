#include <bits/stdc++.h>
using namespace std;
bool snt(long long n){
    if(n<2) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    }
    return true;
}
long long a,b,s=0;
int main(){
    cin>>a>>b;
    for(int i=a;i<=b;i++){
        if(snt(i)==true){
            cout<<i<<" ";
            s = 1;
        }
    }
    if(s==0){
        cout<<-1;
    }

}