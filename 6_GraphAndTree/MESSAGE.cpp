//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<ll,ll>
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 9;
ll n, m, num[N], low[N], cnt = 0, l[N], res = 0, d = 0, pp = 0, l2[N];
vector<ll>a[N],kq;
bool check[N], save[N];
stack<ll>st;

void dfs(ll u){
    num[u] = low[u] = ++cnt;
    st.push(u);
    for(auto it : a[u]){
        if(check[it]) continue;
        if(num[it]){
            low[u] = min(low[u],num[it]);
        }else{
            dfs(it);
            low[u] = min(low[u],low[it]);
        }
    }
    if(low[u] == num[u]){
        ll temp;
        ++d;
        do{
            temp = st.top();
            st.pop();
            l[d]=  temp;
            l2[temp] = d;
            check[temp] = true;

        }while(temp!=u);
        
    }
}
void add(){
    cin >> n >> m;
    fo(i,1,m){
        ll x, y;
        cin >> x >> y;
        a[x].push_back(y);
    }
}

void solve(){
    fo(i,1,n){
        if(!num[i]) {
            dfs(i);
        }
    }
    fo(i,1,n){
        for(auto it : a[i]){
            if(l2[it] != l2[i]) save[l2[it]] = true;
        }
    }
    fo(i,1,d){
        if(!save[i]) kq.push_back(l[i]);
    }

    
    cout << kq.size() <<'\n';
    for(auto it : kq){
        cout << it<< " ";
    }


}
int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("MESSAGE.inp","r",stdin);
    freopen("MESSAGE.out","w",stdout);

    add();
    solve();

}