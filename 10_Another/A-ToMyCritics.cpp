//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
ll t, l, b, c, a[4], d= 0;
void add(){
    cin >> t;
    while(t--){
        cin >> l >> b >> c;
        d = 0;
        a[1] = l;
        a[2] = b;
        a[3] = c;
        fo(i,1,3){
            fo(j,1,3){
                if(i!=j){
                    if(a[i]+a[j]>=10){
                        cout << "YES"<<'\n';
                        d= 1;
                        break;
                    }
                }
                
            }if(d==1) {
                    break;
                }
        }
        if(d==1) continue;
        cout << "NO" << '\n';

    }
}

void solve(){
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-ToMyCritics.inp","r",stdin);
    //freopen("A-ToMyCritics.out","w",stdout);
    add();

}