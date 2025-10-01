//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c; a <= b; ++a)

const int N = 1e6 + 10;

int m, n, check[1001][1001], d = 0;
vector<int>a[N], kq1, b, c, kq2, kq3;
bool locg[N], vis[N];

void add(){
    cin >> n;
    int x, y;
    while(cin >> x >> y){
        a[x].push_back(y);
        a[y].push_back(x);
    }


}
void dfs(int x){
    vis[x] = true;
    kq1.push_back(x);
    for(auto it : a[x]){
        if(!vis[it]) {

            dfs(it);
        }
    }
}
void solve(){
    fo(i,1,n){
        if(!vis[i]) {
            dfs(i);
            if(d==0){
                for(auto it : kq1){
                    b.push_back(it);
                }
                ++d;
            }else{
                for(auto it : kq1){
                    c.push_back(it);
                }
                
            }
            kq1.clear();
        }
    }
    fo(i,1,b.size()){
        fo(j,1,c.size()){
            
        }

    }


}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("MEETING.inp","r",stdin);
    freopen("MEETING.out","w",stdout);
    add();
    solve();

}