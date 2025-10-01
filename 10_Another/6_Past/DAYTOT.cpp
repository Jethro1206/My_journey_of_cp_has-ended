#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009], res = 0,d=0,maxx = 0,mx[1000009];
unordered_map<long long, long long>M;
void sub1(){
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            M[a[j]]++;
            d++;
            maxx = max(M[a[j]],maxx);
            if(maxx<=d/2){
                res++;
            }
        }
        d=0;
        maxx = 0;
        M.clear();
    }
    cout<<res;
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("DAYTOT.inp","r",stdin);
    freopen("DAYTOT.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sub1();
}
