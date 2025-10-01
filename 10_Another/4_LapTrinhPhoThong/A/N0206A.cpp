#include <bits/stdc++.h>
using namespace std;
long long n;
bool check(long long n){
    if((long long)sqrt(n)==sqrt(n)){
        return true;
    }
    return false;
}
int main(){
    cin>>n;
    if(check(n)==true) {
        cout<<"YES";
    }else{
        cout<<"NO";
    }
}