#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t, dp[4][4];
char a[4][4];

bool comparee(int x, int y, int z, int k){
        if(a[k][x] == a[k][y] && a[k][y] == a[k][z] && a[k][x] == a[k][z] && a[k][x] != '.' && a[k][y] != '.' && a[k][z] != '.'){
            return true;
        }
        return false;
}
bool comparee2(int x, int y, int z, int k){
        if(a[x][k] == a[y][k] && a[y][k] == a[z][k] && a[x][k] == a[z][k]&& a[x][k] != '.' && a[x][k] != '.' && a[x][k] != '.'){
            return true;
        }
        return false;
}
void solve(){
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B-RudolphandTic-Tac-Toe.inp","r",stdin);
    //freopen("B-RudolphandTic-Tac-Toe.out","w",stdout);

    cin >> t;
    while(t--){
        fo(i,1,3){
            fo(j,1,3) cin >> a[i][j];
        }
        if(comparee(1,2,3,1)==true){
            cout<<a[1][1] << '\n';
            continue;
        }
        if(comparee(1,2,3,2)==true){
            cout<<a[2][1] << '\n';
            continue;
        }
        if(comparee(1,2,3,3)==true){
            cout<<a[3][1] << '\n';
            continue;
        }
        if(comparee2(1,2,3,1)==true){
            cout<<a[1][1] << '\n';
            continue;
        }
        if(comparee2(1,2,3,2)==true){
            cout<<a[1][2] << '\n';
            continue;
        }
        if(comparee2(1,2,3,3)==true){
            cout<<a[1][3] << '\n';
            continue;
        }
        if(a[1][1] == a[2][2] && a[1][1] == a[3][3] && a[2][2] == a[3][3] && a[1][1] != '.' && a[2][2] !='.' && a[3][3] != '.'){
            cout << a[1][1] << '\n';
            continue;
        }
        if(a[3][1] == a[2][2] && a[3][1] == a[1][3] && a[2][2] == a[1][3] && a[3][1] != '.' && a[2][2] != '.' && a[1][3] !='.'){
            cout << a[3][1] << '\n';
            continue;
        }
        cout << "DRAW" << '\n';
        
        solve();
    }

}