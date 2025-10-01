#include<bits/stdc++.h>

using namespace std;
long long  n,t,a[1000005],s[1000005];
void solve() {
    for(int i=t-1;i>=1;i--)
        {
            if(s[i]!=0){cout<<i;break;}
            //cout<<s[i]<<" ";
        }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 //freopen("TRANSPORT.INP","r",stdin);
 //freopen("TRANSPORT.OUT","w",stdout);
 cin>>n>>t;
 for (int i = 1; i <= n; i++)
 {  cin>>a[i];
 }
 s[0]=1;
 for(int i=1;i<=n;i++)
    {
        for(int j=t;j>=a[i];j--)
            {if(s[j-a[i]]!=0)s[j]=1;
            }       
    }
    solve();
}
1
2
3
4
5 1