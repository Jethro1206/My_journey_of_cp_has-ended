//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
int n, m, num[N], low[N], cnt = 0, res = 0;
bool check[N];
stack<int>st;

vector<int>a[N];

void dfs(int u){
    num[u] = low[u] = ++cnt;
    st.push(u);
    for(auto it : a[u]){
        if(check[it] == true) continue;
        if(num[it]){
            low[u] = min(low[u], num[it]);
        }else{
            dfs(it);
            low[u] = min(low[u], low[it]);
        }
    }
    if(low[u] == num[u]){
        ll temp;
        res++;
        do{
            temp = st.top();
            st.pop();
            check[temp] = true;
        }while(temp!=u);
    }
}

void add(){
    cin >> n >> m;
    fo(i,1,m) {
        int x, y;
        cin >> x >> y;
        a[x].push_back(y);
    }
    memset(check,false,sizeof(check));
}

void solve(){
    fo(i,1,n){
        if(!num[i]){
            dfs(i);
        }
    }
    cout << res;
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("temp.inp","r",stdin);
    //freopen("temp.out","w",stdout);
    add();
    solve();

}