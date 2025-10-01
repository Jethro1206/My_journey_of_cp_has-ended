#include <bits/stdc++.h>
using namespace std;
long long a[1000009],s[1000009],smin[1000009];
struct pt
{
    long long gt,vt;
};
pt sx[1000009];
bool cmp(pt x, pt y)
{
    return(x.gt<y.gt||x.gt==y.gt&&x.vt<y.vt);
}
int main()
{
    cin.tie(NULL); cout.tie(NULL);
    ios_base::sync_with_stdio(false);

	//freopen("a.inp","r",stdin);
	//freopen("a.out","w",stdout);
	long long n,m,gmax=LLONG_MIN;
	cin>>n;
    for(long long i=1;i<=n;i++)
    {
        cin>>a[i];
        s[i]=s[i-1]+a[i];
        sx[i].gt=s[i];
        sx[i].vt=i;
    }
        for(long long i=0;i<=n;i++)
    {
        sx[i].gt=s[i];
        sx[i].vt=i;
    }
    sort(sx,sx+n+1,cmp);
        for(long long i=n;i>=0;i--)
    {
        smin[i]=max(smin[i+1],sx[i].vt);
    }
        for(long long i=0;i<=n;i++)
    {
        gmax=max(gmax,smin[i]-sx[i].vt);
    }
    for(long long i=0;i<=n;i++)
    {
        cout<<s[i]<<" ";
    }
    cout<<'\n';
        for(long long i=0;i<=n;i++)
    {
        cout<<sx[i].gt<<" ";
    }
    cout<<'\n';
            for(long long i=0;i<=n;i++)
    {
        cout<<sx[i].vt<<" ";
    }
    cout<<'\n';
                for(long long i=0;i<=n;i++)
    {
        cout<<smin[i]<<" ";
    }
    cout<<'\n';
                    for(long long i=0;i<=n;i++)
    {
        cout<<smin[i]-sx[i].vt<<" ";
    }
    cout<<'\n'; 
    cout<<gmax;
}