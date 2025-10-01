#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
multiset<long long>m;
multiset<long long>::iterator it;
set<long long>s;
vector<long long>v;
stack<long long>st;

ll n ,a[N];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("increasingSUB.inp","r",stdin);
    //freopen("increasingSUB.out","w",stdout);
    cin>>n;
    fo(i,1,n){
        cin>>a[i];
    }
    fo(i,1,n){
        m.insert(a[i]);
        it = m.lower_bound(a[i]);
        it++;
        if(it!=m.end()){
            m.erase(it);
        }
    }
    cout<<m.size();
}
/*ver 2.0
//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, a[N];
vector<int> ans;

void add() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}
void solve() {
    ans.push_back(a[1]);
    for(int i = 2; i <= n; ++i) {
        if(a[i] > ans.back()) {
            ans.push_back(a[i]);
        }else {
            int p = lower_bound(ans.begin(), ans.end(), a[i]) - ans.begin();
            ans[p] = a[i];
        }
    }
    cout << ans.size();
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
*/