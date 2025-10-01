    //Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
ll h, w, k, x[N], y[N];

void add(){
    cin >> h >> w >> k;
    fo(i,1,k){
        int a, b;
        cin >> x[i] >> y[i];

    }
    sort(x+1, x+k+1);
    sort(y+1, y+k+1);
    ll mh = x[k] - x[1] + 1, mc = y[k]-y[1]+1, hl = LLONG_MAX, cl = LLONG_MAX;
    fo(i,1,k-1){
        mh = min(mh, (x[i] + h -x[i+1] + 1));
        mc = min(mc, (y[i] + w -y[i+1] + 1));

    }
    hl =( mh == x[k]-x[1]+1 ? 0 : LLONG_MAX);
    cl = (mc == y[k] - y[1] + 1 ? 0 : LLONG_MAX);
    fo(i,1,k-1){
        if(x[i] + h - x[i+1] + 1 == mh){
            hl = min({hl,x[i],h-x[i+1]+1});
        }
        if(y[i] + w - y[i+1] + 1 == mc){
            
            cl = min({cl,y[i],w-y[i+1]+1});
        }
    }

    cout << mh * mc << " " << hl + cl << '\n';
    
}


int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A4.inp","r",stdin);
    //freopen("A4.out","w",stdout); 
    add();

}
