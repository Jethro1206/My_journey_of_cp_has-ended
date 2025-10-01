#include<bits/stdc++.h>
using namespace std;
long long n,k,a[1000068],kt,s[1000068],maxx,maxx2 = LLONG_MIN;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);cout.tie(NULL);
    freopen("daycon4.INP","r",stdin);
    freopen("daycon4.OUT","w",stdout);
	cin>>n>>k;
	for(int i=1; i<=n;i++){
	    cin>>a[i];
    }
    for(int i=1;i<=n;i++)
    {
	    s[i]=s[i-1]+a[i];
        maxx2 = max(a[i],maxx2);
	    if (a[i]>0)
        {
            kt=1;
        }
	}
    if(kt==0){
        cout<<maxx2;
        return 0;
    }
    long long i=1;
    for(int j=1;j<=n;j++){
        if(j-i+1>k){
            i++;
        }
        if(s[j]-s[i-1]<0){
            i= j +1;
        }
        maxx = max(maxx,s[j]-s[i-1]);
    }
    cout<<maxx;

}
