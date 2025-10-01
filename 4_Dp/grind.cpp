#include <bits/stdc++.h>
using namespace std;
int n,d[1005][1000];
void solve(){
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            char x;
            cin>>x;
            if(x=='*'){
                d[i][j] = 0; 
            }else if(i*j==1) d[i][j] = 1;
            else{
                d[i][j] = (d[i-1][j]+ d[i][j-1])%1000000007;
            }
        }
    }  
    cout<<d[n][n];
}
int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();
}