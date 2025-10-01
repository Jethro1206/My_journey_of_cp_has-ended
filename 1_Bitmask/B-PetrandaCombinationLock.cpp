#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t, n, a[N], s[N], all = 0, d=0;
void check(){
    ll sum = 0,sum2 =0;
    fo(i,1,n){
        sum+=a[i]*s[i];
        if(s[i]==0){
            sum2+=a[i];
        }
    }
    if((sum - sum2) % 360 == 0){
        cout << "YES";
        exit(0);
    }
}
void tim(int i){
    fo(j,0,1){
        s[i] = j;
        if(i==n){
            check();
        }else{
            tim(i+1);
        }
    }
}
void solve(){
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B-PetrandaCombinationLock.inp","r",stdin);
    //freopen("B-PetrandaCombinationLock.out","w",stdout);
    cin >> n;
    fo(i,1,n){
        cin >> a[i];
        all += a[i];
    }
    if(all%360==0){
        cout << "YES";
        return 0;
    }
    tim(1);
    if(d==1) return 0;
    cout<< "NO";
}