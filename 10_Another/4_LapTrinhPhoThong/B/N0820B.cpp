#include<bits/stdc++.h>
using namespace std;
bool ktrant(int n)
    {
        for(int i=2;i<=sqrt(n);i++)
        {
            if(n%i==0)return false;
        }
        return true;
    }
int main(){long long n,i,t=0,x,d=0;
cin>>n;
for(i=10;i<=n;i++)
{   x=i;t=0;
    if(ktrant(i)==true)
        {
            while(x!=0)
                {
                    t=t+x%10;
                    x=x/10;
                }
    if(ktrant(t)==true){cout<<i<<" ";d++;}
        }
}
if(d==0)cout<<0;
    return 0;
}