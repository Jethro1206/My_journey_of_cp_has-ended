#include <bits/stdc++.h>
using namespace std;
const int N= 1e6+9;
long long l,r;
bool snt[N];
void sang(){
    for(int i=0;i<=N;i++){
        snt[i] = true;
    }
    snt[0]= false;
    snt[1] = false;
    for(int i=2;i<=sqrt(N);i++){
        if(snt[i]==true){
            for(int j=i*i;j<=N;j+=i){
                snt[j] = false;
            }
        }
    }

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);cout.tie(NULL);
    freopen("pnumber.INP","r",stdin);
   freopen("pnumber.OUT","w",stdout);
    sang();
    cin>>l>>r;
    for(int i=l;i<=r;i++){
        if(snt[i]==true) cout<<i<<'\n';
    }
    

}