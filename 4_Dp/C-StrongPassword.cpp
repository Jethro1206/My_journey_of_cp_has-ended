#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
string s,l,r;

ll t, m;

void solve(){
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("CStrong Password.inp","r",stdin);
    //freopen("CStrong Password.out","w",stdout);

    cin >> t;
    while(t--){
        cin >> s >> m >> l >> r;
        vector<vector<ll>>a(10);
vector<ll>b(10,0);
        fo(i,0,s.size()-1){
            a[i].push_back((int)(s[i]-'0'));
        }
        ll c= 0;
        fo(i,0,m-1){
            fo(j,0,9){
                while(b[j]<a[j].size() && a[j][b[j]] < c){
                    b[j]++;
                }
            }
            ll k =c;
            fo(j,(int)(l[i]-'0'),(int)(r[i]-'0')){
                if(b[j]>=a[j].size()){
                    k = s.size();
                }else{
                    k = max(k,a[j][b[j]]);
                }
            }
            c = k +1;
        }
        if(c>=s.size()+1){
            cout<<"YES"<<'\n';
            
        }else{
            cout<<"NO"<<'\n';
        }

        solve();
    }

}