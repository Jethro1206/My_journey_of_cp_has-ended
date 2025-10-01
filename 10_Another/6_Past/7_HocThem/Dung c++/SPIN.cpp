#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],t,k,m,s=0,d=0,d1=0;
map<long long, long long>b;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>m>>k>>n>>t;
    if(m<k){
        cout<<-1;
        return 0;
    }
    for(long long i=1;i<=n;i++){
        cin>>a[i];
        b[a[i]] = true;
    }
    for(long long i=1;i<=m;i++){
        if(b[i]==false){
            s+=(t+i);
            d++;
            d1 = 1;
            if(d==k) break;

        }
    }
    cout<<s;

}



/*100 15 18 7
30 2 1 48 55 86 76 34 3 20 49 25 79 33 83 63 87 60

OUT: 270
*/