//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<int, int>
#define mp make_pair
#define fo(a ,c, b) for(int a = c; a <= b; ++a)

const int N = 1e6 + 10;
ll minn = 1e18, maxx = -1e18;
pair<ll,ll> a, b;
void add() {
    cin >> a.first >> a.second >> b.first >> b.second;
    if(a.first > a.second) swap(a.first,a.second);
    if(b.first > b.second) swap(b.first,b.second);
}


void solve() {
    if(a > b) swap(a,b);

    if(a.second > b.second){
        cout << a.second - a.first;
    } else{
        cout<<(a.second-a.first)+(b.second-b.first) - max((ll)0,a.second-b.first);
    }
    
}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("paint.inp","r",stdin);
    freopen("paint.out","w",stdout);
    add();
    solve();
}