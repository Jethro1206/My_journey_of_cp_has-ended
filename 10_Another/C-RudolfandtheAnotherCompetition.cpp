#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

struct pt{
    ll p,pen,vt;
};
pt p[N];
bool cmp(pt U, pt V){
    return(U.p > V.p ||(U.p==V.p&&U.pen < V.pen || (U.pen == V.pen && U.vt  < V.vt)));
}
ll t, n, m, h, res = 0;


int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("C-RudolfandtheAnotherCompetition.inp","r",stdin);
    //freopen("C-RudolfandtheAnotherCompetition.out","w",stdout);

    cin >> t;
    while(t--){
        cin >> n >> m >> h;
        fo(i,1,n){
            ll points = 0, s= 0,all = 0;
            vector<ll>a(m+1);
            fo(j,1,m){
                ll x;
                cin >> x;
                a.push_back(x);
            }
            sort(a.begin(),a.end());
            for(auto it : a){
                if(s+it<=h){
                    s+=it;
                    all+=s;
                    points++;

                }
            }
            p[i].p = points;
            p[i].pen = all;
            p[i].vt= i;
        }
        sort(p+1,p+n+1,cmp);
        fo(i,1,n){
            if(p[i].vt == 1){
                cout << i << '\n';

            }
        }
    }

}