//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
int n, a[N], b[N], x[N];

void add(){
    cin >> n;
    fo(i,1,n){
        cin >> x[i];
    }
    fo(i,1,n) cin >> a[i];
    fo(i,1,n) cin >> b[i];
    ll l = 0, r = 1e9 + 5;
    ll save = 0;
    while( l <= r ) {
        ll mid = (l+r)/2;
        bool ok = false;
        double minn = 1e9, minn2 = 0;
        fo(i,1,n) {
            if(a[i] == b[i]){
                if(mid*a[i] > x[i]){
                    ok = true;
                }
            }else if(a[i] > b[i]){
                minn = min(minn, (double)(x[i]-b[i]*mid)/(double)(a[i]-b[i]));
            }else{
                double temp = (double)(x[i]-a[i]*mid)/(double)(b[i]-a[i]);
                minn2 = max(minn2,(double)(mid-temp));

            }
        }
        if(!ok && minn >= minn2 && (double)(mid-minn2) >=0){
            save = mid;
            l = mid+1;
        }else{
            r = mid-1;
        }
    }
    cout << save;
}

void solve(){
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B3.inp","r",stdin);
    //freopen("B3.out","w",stdout);
    add();

}