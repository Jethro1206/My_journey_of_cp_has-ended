#include <bits/stdc++.h>
using namespace std;
const int N = 1e6;
bool prime[N];
map<long long, long long>M;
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
long long t,l,r,a[N],d=0,b[N],d1=0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    sang();
    for(int i=1;i<=N;i++){
        if(prime[i]==true){
            d++;
            b[i] = b[i-1] + i;
            M[i] = d;
            a[i] = a[i-1] + i*d;
        }else{
            a[i] = a[i-1];
            b[i] = b[i-1];
        }
    }
    cin>>t;
    while(t--){
        cin>>l>>r;
        cout<<a[M[r]]<<'\n';
    }

}