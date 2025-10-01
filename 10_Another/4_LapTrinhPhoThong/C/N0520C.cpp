#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin>>m>>n;
    long long b[m][n],a[n]={0},z=99999999;
    for (int i=0;i<m;i++)
    {
        for (int y=0;y<n;y++)
        {
    cin>>b[i][y];
    if (b[i][y]==0) 
    {
        a[y]+=10;
    }
        else a[y]+=b[i][y];
        }
    }
    for (int i=0;i<n;i++)
    z=min(z,a[i]);
    for (int i=0;i<n;i++)
    if (z==a[i]) cout<<i+1<<" ";
}