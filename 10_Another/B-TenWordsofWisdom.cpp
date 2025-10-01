//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
ll t, n;
struct pt{
    ll a,b, vt;
};
pt a[N];
bool cmp(pt U, pt V){
    return(U.b>V.b ||(U.b==V.b&&U.vt<V.vt));
}
void add(){
    cin >> t;
    while(t--){
        cin >> n;
        fo(i,1,n){
            cin >> a[i].a >> a[i].b;
            a[i].vt = i;

        }
        sort(a+1,a+n+1,cmp);
        fo(i,1,n){
            if(a[i].a <= 10){
                cout << a[i].vt<<'\n';
                break;
            }
        }
    }
}

void solve(){
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B-TenWordsofWisdom.inp","r",stdin);
    //freopen("B-TenWordsofWisdom.out","w",stdout);
    add();


}