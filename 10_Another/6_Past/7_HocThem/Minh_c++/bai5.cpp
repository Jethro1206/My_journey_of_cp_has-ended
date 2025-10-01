#include <bits/stdc++.h>
using namespace std;
const int N= 1e6+9;
long long n,t;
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
    freopen("bai5.INP","r",stdin);
    freopen("bai5.OUT","w",stdout);
    sang();
    cin>>n;
    for(int i=(n/2);i>=1;i--){
        if(snt[i]==true){
            if(snt[n-i]==true){
                t++;
            }
        }
    }
    cout<<t;
    

}