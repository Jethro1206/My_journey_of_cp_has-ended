#include <bits/stdc++.h>
using namespace std;
int main(){
    long long n,d=0;
    cin>>n;
    if(n%100!=0){
        if(n%4==0){
            cout<<"YES";
            return 0;
        }else{
            cout<<"NO";
        }
    }
    if(n%100==0){
        if(n%400==0){
            cout<<"YES";
            return 0;
        }else{
            cout<<"NO";
        }
    }


}