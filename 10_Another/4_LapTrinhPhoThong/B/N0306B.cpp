#include <bits/stdc++.h>
using namespace std;
long long giaithua(long long n){
    if(n==0){
        return 1;
    }else{
        return (n%1000000007 * giaithua(n-1)%1000000007)%1000000007;
    }
}
long long n;
int main(){
    cin>>n;
    cout<<giaithua(n);


}

