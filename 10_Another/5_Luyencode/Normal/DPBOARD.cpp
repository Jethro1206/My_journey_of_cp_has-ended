#include<bits/stdc++.h>
using namespace std;
long long a[500][500],s[500][500],s2[500][500];
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t,n,q,b=0,c=0,r1,r2,c1,c2,x;
    cin>>n;
        for(long long i=1;i<=n;i++)
    {
        for(long long j=1;j<=n;j++)
        {
          cin>>a[i][j];
          if((i-j)%2==0)
          {
              s[i][j]=s[i][j-2]+a[i][j];
              s2[i][j]=s2[i][j-1];
          }
          else
          {
              s2[i][j]=s2[i][j-2]+a[i][j];
              s[i][j]=s[i][j-1];
          }
        }
    }
    cin>>q;
    for(long long iq=1;iq<=q;iq++)
    {
        cin>>r1>>r2>>c1>>c2;
        b=0;
        c=0;
            for(long long i=r1;i<=c1;i++)
        {
            cout<<s[i][c2]-s[i][r2-1]<<" "<<s2[i][c2]-s2[i][r2-1]<<'\n';
            b+=s[i][c2]-s[i][r2-1];
            c+=s2[i][c2]-s2[i][r2-1];
        }
        cout<<abs(c-b)<<'\n';
    }
}