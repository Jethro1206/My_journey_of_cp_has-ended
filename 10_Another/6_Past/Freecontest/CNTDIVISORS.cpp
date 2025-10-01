#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n,a[N],s=1,sont[N],d=0,coudnt=1,p,mul=1;
bool prime[N];
unordered_map<ll, ll>M;
void sang(long long n){
    fo(i,0,n){
        prime[i] = true;
    }
    prime[1] = false;
    prime[0] = false;
    for(int i=2;i<=sqrt(n);i++){
        if(prime[i]==true){
        for(int j=i*i;j<=n;j+=i){
            prime[j] = true;
        }}
    }
    fo(i,2,n){
        if(prime[i]==true){
            sont[++d] = i;
        }
    }
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("CNTDIVISORS.inp","r",stdin);
    freopen("CNTDIVISORS.out","w",stdout);
    cin>>n;
    fo(i,1,n){
        cin>>a[i];
        p = max(p,a[i]);
        mul*=a[i];

    }
    if(mul<=1e12){
        coudnt=0;
        fo(i,1,sqrt(mul)){
            if(mul%i==0) {
                coudnt++;
                if(mul/i!=i){
                    coudnt++;
                }
            }
        }
        cout<<coudnt;
        return 0;
    }
    sang(p);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=d;j++){
            while(a[i]>1&&a[i]%sont[j]==0){
                a[i]/=sont[j];
                M[sont[j]]++;

            }
        }
        if(a[i]>1){
            M[a[i]]++;
        }
    }
    for(auto it:M){
        coudnt*=(it.second+1);
    }
    cout<<coudnt;
}