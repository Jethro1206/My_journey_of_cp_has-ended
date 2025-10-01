#include <bits/stdc++.h>
using namespace std;
const int N=1e7+9;
long long l,r,s=0,k=0,mod=1e9+7;
bool prime[N];
void sang(){
    for(int i=0;i<=N;i++){
        prime[i] = true; 
    }
    prime[0] = false;
    prime[1] = false;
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
    cin>>l>>r;
    sang();
    for(long long i=l;i<=r;i++){
        if(prime[i]==true){
            k++;
            s = (s+ (k%mod*i%mod)%mod)%mod;
        }
    }
    cout<<s;

}