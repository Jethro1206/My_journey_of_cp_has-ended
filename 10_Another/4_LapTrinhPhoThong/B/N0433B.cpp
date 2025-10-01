#include <bits/stdc++.h>
using namespace std;
long long n,s[1000009],a=0,d=0,gmax = LLONG_MIN,k = 0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>s[i];
    }
    for(int i=1;i<=n+1;i++){
        if(s[i]==1){
            d++;
            k = 1;
            continue;
        }
        gmax = max(d,gmax);
        d = 0;
    }
    if(k==0){
        cout<<-1;
        return 0;
    }
    for(int i=1;i<=gmax;i++){
        cout<<1<<" ";
    }
    
}