#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
multiset<long long>m;
set<long long>s;
vector<long long>v;
stack<long long>st;

unordered_map<long long, long long>M;
ll n,a[N],k,sum = 0, res = 0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("bridge.inp","r",stdin);
    freopen("bridge.out","w",stdout);
    cin>>n>>k;
    fo(i,1,n){
        cin>>a[i];
    }
    M[0] = 1;
    fo(i,1,n){
        sum+=a[i];
        if(M[sum-k]){
            res+=M[sum-k];
        }
        M[sum]++;
    }
    cout<<res;

}