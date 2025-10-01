//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<ll,ll>
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;

int n, m, num[N], low[N], cnt = 0, res = 0;
vector<int>a[N];
bool check[N];
stack<int>st;

void dfs(int x){
    num[x] = low[x] = ++cnt;
    st.push(x);
    for(auto it : a[x]){
        if(check[it]) continue;
        if(num[it]){
            low[x] = min(low[x], num[it]);
        }else{
            dfs(it);
            low[x] = min(low[x],low[it]);
        }
    }
    if(low[x] == num[x]){
        int temp, d = 0;
        ++res;
        do{
            temp = st.top();
            st.pop();
            d = 1;
            check[temp] = true;
            cout << temp << " ";

        }while(temp!=x);
        cout << '\n';
        
    }
}
void add(){
    cin >> n >> m;
    fo(i,1,m){
        ll x,y;
        cin >> x >> y;
        a[x].push_back(y);
    }
}

void solve(){
    fo(i,1,n){
        if(!num[i]) dfs(i);
    }
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("SCONNECT.inp","r",stdin);
    // freopen("SCONNECT.out","w",stdout);

    add();
    solve();

}