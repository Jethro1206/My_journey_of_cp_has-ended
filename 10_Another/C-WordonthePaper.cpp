//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
ll t;
vector<char>a;
void add(){
    cin >> t;
    while(t--){
        fo(i,1,8){
            fo(j,1,8){
                char x;
                cin >> x;
                if(x != '.') a.push_back(x);
            }
        }
        for(auto it :a){
            cout << it;
        }
        cout << '\n';
        a.clear();
    }

}

void solve(){
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("C-WordonthePaper.inp","r",stdin);
    //freopen("C-WordonthePaper.out","w",stdout);
    add();

}