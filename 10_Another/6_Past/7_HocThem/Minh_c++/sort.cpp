
Sơn
Nguyễn Sơn
#include<bits/stdc++.h>
using namespace std;
struct pt
{
    int bd;
    int kt;
};
pt a[1000099];
bool cmp(pt x,pt y)
{
    if(x.kt<y.kt) return true;
    if(x.kt==y.kt&&x.bd<y.bd) return true;
    return false;
}
long long n,i,D[100007],k,b[100009],l=0,S,u,o,z,j,x;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("REP.inp","r",stdin);
    freopen("REP.out","w",stdout);
    cin>>n;
    for(i=1;i<=n;i++)
    {
        cin>>a[i].bd>>a[i].kt;
    }
    sort(a+1,a+n+1,cmp);
   for(i=1;i<=n;i++)
    {
        //cout<<a[i].bd<<" "<<a[i].kt;
        //cout<<'\n';
    }
    k=1;o=0;x=a[1].kt;z=a[1].kt-1;b[k]=x;k++;o++;b[k]=z;k++;o++;
    for(i=2;i<=n;i++)
    {
        if(x>=a[i].bd)
        {
            if(x-a[i].bd<x-z)
            {
                z=x;x=a[i].kt;if(z==x){x=x-1;b[k]=x;k++;o++;x=z;z=z-1;}
                else{b[k]=x;k++;o++;}
            }
        }
        else
        {
            x=a[i].kt;z=a[i].kt-1;b[k]=x;k++;o++;b[k]=z;k++;o++;
        }
    }
    cout<<o<<'\n';
    for(k=1;k<=o;k++)
    {
    cout<<b[k]<<" ";
    }