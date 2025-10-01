#include <bits/stdc++.h>
using namespace std;
const int N=1e6;
long long x,prime[N];
string a[N];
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
long long tongchuso(string n){
    long long s=0;
    int maxx;
    for(int i=0;i<n.size();i++){
        s = s + (n[i]-48);
        maxx = max(maxx,(n[i]-48));
    }
    return s*10+maxx;
}
int main(){

    sang();
    cin>>x;
    for(int i=1;i<=x;i++){
        cin>>a[i];
    }
    cout<<tongchuso(a[1]);
    return 0;
    for(int i=1;i<=x;i++){
        if(prime[tongchuso(a[i])]==true){
            if(i==x){
                cout<<"YES";
                return 0;
            }
            cout<<"YES"<<'\n';
        }else{
            if(i==x){
                cout<<"NO";
                return 0;
            }
            cout<<"NO"<<'\n';
        }

    }
}
