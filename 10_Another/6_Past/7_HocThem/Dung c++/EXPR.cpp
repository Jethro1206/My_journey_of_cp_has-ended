#include <bits/stdc++.h>
using namespace std;
long long a[100009],n,s,s1=0,s2;
long long  dp[1000009];
int main(){
    cin>>n>>s;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s1+=a[i];
    }
    s2 = s1-s;
    s2/=2;
    dp[0] = 1;
    for(int i=1;i<=n;i++){
        for(int j=s2;j>=a[i];j--){
            if(dp[j-a[i]]>0){
                dp[j]+=dp[j-a[i]];
                
            }
            

        }
    }
    cout<<dp[s2];


}