#include <bits/stdc++.h>
using namespace std;
const int N = 1e6+99;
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
                prime[j] =false;
            }
        }
    }

}
long long save[100000],d=0,n,save2[100009],d1=0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    sang();
    for(int i=1;i<=N;i++){
        if(prime[i]==true){
            d++;
            save[d] = i;
        }
    }
    for(int i=1;i<=d;i++){
        if(prime[i]==true){
            d1++;
            save2[d1] = save[i];
        }
    }
    cout<<save2[n];

}