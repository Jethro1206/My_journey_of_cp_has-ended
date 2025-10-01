//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
ll n, p[N], minn = LLONG_MAX;
vector<int>q;
bool ok = true;
pair<ll,ll>a[N],b[N];
multiset<ll>M;
void add(){
    cin >>  n;
    fo(i,1,n){  
        ll x, y;
        cin >> a[i].first >> a[i].second;

    }
    sort(a+1, a+n+1);

    ll gmax = LLONG_MIN;
    for(int i = n;i >= 1; --i){
        M.insert(a[i].second);
    }
    for(int i = n;i >= 1;--i){
        M.erase(M.find(a[i].second));
        if(gmax <= a[i].first){
            auto t = M.upper_bound(a[i].first);

            if(t!=M.end()){
                minn = min(minn, abs(*t-a[i].first));
            }
            if(!M.empty() && *M.begin() <= a[i].first){
                t--;
                minn = min(minn, abs(*t-a[i].first));
            }
        }else{
            minn = min(minn, abs(gmax-a[i].first));
        }
        gmax = max(gmax,a[i].second);
    }
    cout << minn;
}

void solve(){
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("temp.inp","r",stdin);
    //freopen("temp.out","w",stdout);
    add();
}