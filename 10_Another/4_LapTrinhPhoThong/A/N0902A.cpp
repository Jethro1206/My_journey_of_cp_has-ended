#include<bits/stdc++.h>
using namespace std;
struct pt
{
    long long hoanh,tung;
};
pt x,y,z,d;
long double dodai(long double ax,long double ay,long double bx,long double by)
{
    long double p;
    p=sqrt(pow(ax-bx,2)+pow(ay-by,2));
    return(p);
}
long double dttg(long double a,long double b,double c)
{
     long double p,S;
      p=(a+b+c)/2;
     S=sqrt(p*(p-a)*(p-b)*(p-c));
    return S;
}
int main()
{
    cin.tie(NULL); cout.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("a.inp","r",stdin);
    //freopen("a.out","w",stdout);
    long double  n,h,k,s=0,a,b,c;
    cin>>x.hoanh>>x.tung;
    cin>>y.hoanh>>y.tung;
    cin>>z.hoanh>>z.tung;
    a=dodai(x.hoanh,x.tung,y.hoanh,y.tung);
    b=dodai(y.hoanh,y.tung,z.hoanh,z.tung);
    c=dodai(x.hoanh,x.tung,z.hoanh,z.tung);
    //cout<<a<<" "<<b<<" "<<c<<'\n';
    cout<<(dttg(a,b,c))*2;
}