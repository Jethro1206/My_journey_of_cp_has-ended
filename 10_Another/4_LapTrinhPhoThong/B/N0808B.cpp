#include <bits/stdc++.h>
using namespace std;
long long n,s=0;
bool ktrant(long long n){
    if(n<2) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    }
    return true;
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=n+1;i<=1e7+100;i++){
        if(ktrant(i)==true){
            cout<<i;
            return 0;
        }
    }


}

