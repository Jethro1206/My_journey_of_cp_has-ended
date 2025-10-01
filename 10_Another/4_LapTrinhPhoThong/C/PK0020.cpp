#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 +1;
long long d=0,k=0;
long long prime[50009],a[100009];
void sang(){
    for(int i=0;i<=N;i++){
        prime[i] = true;
    }
    prime[0] = false;
    prime[1]  =false;
    for(int i=2;i<=sqrt(N);i++){
        if(prime[i]==true){
            for(int j=i*i;j<=N;j+=i){
                prime[j] = false;
            }
        }
    }
}
long long n;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n;
    sang();
    for(int i=1;i<=N;i++){
        if(prime[i]==true){
            d++;
            a[d] = i;
        }
    }
    for(int i=1;i<=d;i++){
        for(int j=i;j<=d;j++){
            for(int x=j;x<=d;x++){
                if((a[i]+a[j]+a[x])==n){
                    cout<<a[i]<<" "<<a[j]<<" "<<a[x]<<'\n';
                    k=1;
                }
            }
        }
    }
    if(k==0){
        cout<<-1;
    }
}