#include <bits/stdc++.h>
using namespace std;
const int N =5e3;
int s[N+2][7];
int a[N+2][N+2];
int cal(char x){
    if(x=='#')return 62;
    if(x=='$')return 63;
    if('a'<=x&&x<='z'){
        return x-'a'+36;
    }
    if('A'<=x&&x<='Z'){
        return x-'A'+10;
    }
    return x-'0';

}
void solve() {
    //initialize
    for(int i=0;i<=65;i++){
        for(int j=0;j<6;j++){
            if(i&(1<<j)){
                s[i][j]=1;
            }
        }
    }
    int n,r,m,c;
    cin>>n>>r>>m>>c;
    for(int i=1;i<=n;i++){
        string k;
        cin>>k;
        int dem=0;
        for(auto x: k){ 
            if(dem==r)break;
            for(int j=0;j<6;j++){
                if(dem==r)break;
                a[i][++dem]=s[cal(x)][j]; 
                a[i][dem]+=a[i-1][dem]+a[i][dem-1]-a[i-1][dem-1];
            }
           
        } 
    }

    int max1=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=r;j++){
            if(i>=m&&j>=c){
                int g=i-m+1;
                int f=j-c+1;
                max1=max(max1,a[i][j]-a[i][f-1]-a[g-1][j]+a[g-1][f-1]);
            }
        }
    }
    cout<<max1;


}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("skynight.inp","r",stdin);
    freopen("skynight.out","w",stdout);
    
    solve();
}