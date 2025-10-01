#include <bits/stdc++.h>
using namespace std;
long long n,sum=0,k;
int demsls1(long long n){
    long long d=0,s=0;
    while(n!=0){
        d++;
        n/=10;
    }
    return d;
}
int demsls(long long n){
    long long d=0,s=0,c;
    c = demsls1(n);
    while(n!=0){
        s += pow((n%10),c);
        d++;
        n/=10;
    }
    return s;
}
int main(){
    cin>>n;
    if(demsls(n)==n){
        cout<<"YES";
        return 0;
    }
    cout<<"NO";
}