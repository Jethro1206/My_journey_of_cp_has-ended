  #include <bits/stdc++.h>
using namespace std;
long long n;
long long a[10000000];
long long t[10000000],min1[10000000],tmin[10000000];
long long NP4(long long k)
{
    if (k>tmin[0]) return(0) ;
    else
    { int dau=1; int cuoi=n;
    while (dau<=cuoi)
    {
        int giua=(dau+cuoi)/2;
        if (tmin[giua]>= k) dau=giua+1;
        else cuoi=giua-1;
    }
    return(dau);
    }
}
int main()
{
  cin>>n;
  for (int i=1;i<=n;i++) cin>>a[i];
  t[0]=0;
  for (int i=1;i<=n;i++) t[i]=t[i-1]+a[i];
  tmin[0]=0;
  for (int i=1;i<=n;i++) tmin[i]=min(t[i],tmin[i-1]);
  int kq=0;long long xd,xc;
  for (int i=1;i<=n;i++)
     {
         int k=i-NP4(t[i]);
         if (k>kq)
         {
             kq=k;xd=NP4(t[i]);xc=i;
         }
     }

  cout<<kq;}
