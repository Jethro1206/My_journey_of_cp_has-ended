#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
ll n;
ll check(long long n){
    ll d=0;
    while(n!=0){
        if(n%10==1) d++;
        n/=10;
    }
    return d;
}

void sub1(){
    ll sum = 0;
    for(int i=1;i<=n;i++){
        sum+=check(i);
    }
    cout<<sum;
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    sub1();
}