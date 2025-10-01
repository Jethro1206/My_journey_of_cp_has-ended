#include <bits/stdc++.h>
using namespace std;
const int N=1e6+2;
long long a[5000],n,d=0;
bool prime[N];
void sang(){
    for(int i=0;i<=N;i++){
        prime[i] = true;
    }
    prime[0] = false;
    prime[1] = false;
    for(int i=2;i<=sqrt(N);i++){
        if(prime[i] == true){
            for(int j=i*i;j<=N;j+=i){
                prime[j] = false;
            }
        }
    }
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    sang();
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            long long c= abs(a[i]-a[j]);
            if(i!=j&&prime[c]==true){
                d++;
            }
        }
    }
    cout<<d/2;
}
