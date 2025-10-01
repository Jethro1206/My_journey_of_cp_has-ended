//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
ll m, n, a[N];
bool M[N],NN[N];
vector<pair<int,int>>kq;

int Find(int x){
    M[x] = true;
    if(!M[a[x]]) return Find(a[x]);
    return x;
}
void add(){
    cin >> n;
    fo(i,1,n){
        cin >> a[i];
        NN[a[i]] = true;
    }

}

void solve(){

    fo(i,1,n) if(!NN[i]) kq.push_back({i,Find(i)});
    fo(i,1,n) if(!M[i]) kq.push_back({i,Find(i)});
    cout << kq.size() << '\n';
    kq.push_back(kq[0]);
    for(int i = 0;i < kq.size()-1; ++i){
        cout << kq[i].second << " " << kq[i+1].first << '\n';
    }

}
int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("CIRCLE.inp","r",stdin);
    freopen("CIRCLE.out","w",stdout);
    add();
    solve();


}