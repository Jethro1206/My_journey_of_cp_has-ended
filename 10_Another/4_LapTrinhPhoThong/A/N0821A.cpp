#include <bits/stdc++.h>
using namespace std;
bool ktracp(long long n){
    if(sqrt(n)==(int)sqrt(n)){
        return true;
    }
    return false;
}
int main(){
    long long n;
    cin>>n;
    if(ktracp(n)==true){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
}