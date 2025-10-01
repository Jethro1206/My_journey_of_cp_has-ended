#include <bits/stdc++.h>
using namespace std;
const int N=1e7+9;
bool prime[N];
long long D[10000009],D1[10000009],d1=0,n,d=0;
void sang(){
    for(int i=0;i<=N;i++){
        prime[i]= true;
    }
    prime[1] = prime[0] = false;
    for(int i=2;i<=sqrt(N);i++){
        if(prime[i]==true){
            for(int j=i*i;j<=N;j+=i){
                prime[j] = false;
            }
        }
    }
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("SUPPRIME.inp","r",stdin);
    freopen("SUPPRIME.out","w",stdout);
    cin>>n;
    sang();
    for(int i=2;i<=N;i++){
        if(prime[i]==true){
                D[++d] = i;
        }

    }
    for(int i=1;i<=N;i++){
            if(prime[i]==true){
                D1[++d1] = D[i];
            }
    }
    cout<<D1[n];
}
