#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
multiset<long long>m;
set<long long>s;
vector<long long>v;
stack<long long>st;
 
ll n,a[N],indexx = 0,res = 0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("playlist.inp","r",stdin);
    //freopen("playlist.out","w",stdout);
    cin>>n;
    fo(i,1,n) cin>>a[i];
    fo(i,1,n){
        while(s.count(a[i])){
            s.erase(a[indexx]);
            indexx++;
        }
        s.insert(a[i]);
        ll p = s.size();
        res = max(res,p);
    }
    cout<<res;
}