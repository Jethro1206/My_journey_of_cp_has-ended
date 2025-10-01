#include <bits/stdc++.h>
using namespace std;
long long m,n,k,a[1000009],s=0,c,d=0;

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>m>>n>>c;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            long long k;
            cin>>k;
            a[k]++;
        }
    }

    sort(a+1,a+100000+1,greater<int>());
    for(int i=1;i<=c;i++){
        s+=a[i];
    }
    cout<<s;

}
