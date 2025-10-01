#include <bits/stdc++.h>
using namespace std;
long long giaithua(long long n){
    if(n==0){
        return 1;
    }else{
        return (n * giaithua(n-1));
    }
}
long long n;
int main(){
    cin>>n;
    cout<<n<<"!"<<" = "<<giaithua(n);


}

