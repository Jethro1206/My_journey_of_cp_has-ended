#include <bits/stdc++.h>
using namespace std;
long long a[1000009],n,d;
int k;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<n;i++){
        for(int j=i+1;j<=n;j++){
            if(a[i]==a[j]){
                long long mid = (i+j)/2;
                d = 1;
                for(int x=i;x<=mid;x++){
                    if(a[x]!=a[j-x+1]){
                        d = 0;
                        break;
                    }
                }
                if(d==1){
                     k = max(k,(j-i+1));
                }

            }
        }
    }
    cout<<k;
    
}
