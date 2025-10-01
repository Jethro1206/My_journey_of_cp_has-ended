#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t, n;
struct pt{
    ll gt;
    string s;
};
pt m[N];
bool cmp(pt U, pt V){
    return (U.gt<V.gt);
}
void solve(){
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("C-MrPerfectlyFine.inp","r",stdin);
    //freopen("C-MrPerfectlyFine.out","w",stdout);

    cin >> t;
    while(t--){
        ll fi = 0, en = 0, res = 0, res2 = 0;
        cin >> n;
        for(int i = 1; i <= n; ++i){
            cin >> m[i].gt >> m[i].s;
        }
        sort(m+1,m+n+1,cmp);
        for(int i = 1; i <= n; ++i){
            if(m[i].s[0]=='1' && m[i].s[1]=='1'){
                res2+=m[i].gt;
                break;

            }
        }

        for(int i = 1; i<=n; ++i){

            if(m[i].s[0]=='1' && fi == 0){
                res+=m[i].gt;
                fi = 1;

            }
            if(m[i].s[1]=='1' && en == 0){
                res+=m[i].gt;
                en = 1;

            }
            if(fi + en == 2) break;
        }
        if(res>res2 && res2 !=0){
            cout << res2 << '\n';
            continue;
        }else{
            if(res == 0 || fi == 0 || en == 0) res = -1;
            cout << res << '\n';
        }

    }

}