#include <bits/stdc++.h>
using namespace std;
long long a,b,s=0,prime[10000007];
void sang(long long g){
    for(int i=0;i<=g;i++){
        prime[i] = true;
    }
    prime[0] = false;
    prime[1] = false;
    for(int i=2;i<=sqrt(g);i++){
        if(prime[i]==true){
            for(int j=i*i;j<=g;j+=i){
                prime[j] = false;
            }
        }
    }
}
int main(){
    cin>>a>>b;
    sang(b);
    for(int i=a;i<=b;i++){
        if(prime[i]==true){
            s+=i;
        }
    }
    cout<<s;
}