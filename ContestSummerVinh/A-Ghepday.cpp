//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
int n, cnt = 0, q[N], temp2[N], dp[N];
vector<int>last, a[N];
bool cmp(vector<int>x, vector<int>y){
    return(x.back()<y.back());
}
void add(){
    cin >> n;
    fo(i,1,n){
       int x, k;
        vector<int>s;
       cin >> k;
       fo(j,1,k){
            cin >>x;
            if(a[i].empty()){
                a[i].push_back(x);
                continue;
            }
            if(x > a[i].back() ){
                a[i].push_back(x);
            }

       } 

       
    }
    sort(a+1,a+n+1,cmp);
    last.push_back(0);
    fo(i,1,n){
        dp[i] = max(dp[i-1],(int)a[i].size());
        int lo = 0;
        for(int t = 0; t < a[i].size(); t++){
            int j = lower_bound(last.begin(),last.end(),a[i][t]) - last.begin()-1;\
            dp[i] = max(dp[i],dp[j]+(int)a[i].size()- lo);
            lo++;
        }
        last.push_back(a[i].back());
    }
    cout << dp[n];


}

void solve(){

}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("a.inp","r",stdin);
    //freopen("a.out","w",stdout);
    add();
}