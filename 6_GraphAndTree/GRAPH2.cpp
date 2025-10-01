//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
int m, n, low[N], num[N], cnt = 0, node = 0, save[N], tplt = 0, node2 = 0;
bool check[N], vis2[N];
vector<int>a[N];

void dfs(int x,int p){
    num[x] = low[x] = ++cnt;
    int node = 0, node2 = (p!=0);
    for(auto it : a[x]){
        if(!num[it]){
            dfs(it,x);
            node++;
            low[x] = min(low[x],low[it]);
            if(x == p){
                if(node > 1) {
                    check[x] = true;
                    save[x] = node;
                }
            }
            else if(low[it] >= num[x] ) {
                check[x] = true;
                node2++;
            }
        }else{

            
            low[x] = min(low[x], num[it]);
        }
    }   
    if(node2 > 1) save[x] = node2;


}
void add(){
    cin >> n >> m;
    fo(i,1,m){
        int x, y;
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
    }

}
void dfs2(int x){
    vis2[x] = true;
    for(auto it : a[x]){
        if(!vis2[it]){
            dfs2(it);
        }
    }
}
void solve(){
    fo(i,1,n){
        if(!num[i]) dfs(i,i);
    }
    fo(i,1,n){
        if(!vis2[i]){
            tplt++;
            dfs2(i);
        }
    }
    // fo(i,1,n){
    //     if(check[i]) cout << i << " ";
    // }
    // cout << '\n';
    fo(i,1,n){
        if(check[i]){
            cout << save[i] << '\n';
        }else{
            if(a[i].empty()) {
                cout<<tplt-1 << '\n';
                continue;
            }
            cout << tplt<<'\n';
        }
    }
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("graph.inp","r",stdin);
    freopen("graph.out","w",stdout);
    add();
    solve();
}