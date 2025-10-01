#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

string s;
ll t,n;
void solve(){
    char save = s[0];
    string res = "";
    ll d=1;
    for(int i=1;i<s.size();i++){
        if(s[i]==save){
            d++;
            
        }
        if(d==2){
            res+=save;
            save = s[i+1];
            d=0;
        }
    }
    cout<<res<<'\n';
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-CipherShifer.inp","r",stdin);
    //freopen("A-CipherShifer.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n;
        cin>>s;
        solve();
    }
}