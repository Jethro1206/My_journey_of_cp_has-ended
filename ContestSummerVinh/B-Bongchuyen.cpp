//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<int, int>
#define mp make_pair
#define fo(a ,c, b) for(int a = c; a <= b; ++a)

const int N = 1e6 + 10;
ll t, k, x, y;
void add() {
    cin >> k >> x >> y;
}
// 4 4
void solve() {
    if(y > x) swap(x, y);
    if(x >= k && x >= y+2){
        cout << 0 << " ";
        return;
    }
    if(x >= k){
        ll d = (y+2)-x;
        cout << d << " ";
    }else{

        ll d = k-x;
        if(x+d>=y+2){
            cout<<d << " ";
        }else{
            cout<<(y+2)-(x+d) + d<<" ";
        }
    }
}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("volleyball.inp","r",stdin);
    freopen("volleyball.out","w",stdout);
    cin >> t;
    while(t--){
        add();
    }

}