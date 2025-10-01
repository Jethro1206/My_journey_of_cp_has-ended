#include<bits/stdc++.h>
using namespace std;
long long L,R,i,s,ssh,sd,sc;
/*
long long scp(long long n)
{
    long long d=0;
    if(n==(long long)(sqrt(n))*(long long)(sqrt(n))) d=d+1;
    return d;
}
*/
int main()
{ /*
    Qua tg:
    s=0;
    cin>>L>>R;
    for(i=L;i<=R;i++)
        if(scp(i)==1)s=s+1;
    cout<<s;
    */

ios_base::sync_with_stdio(false);
cin.tie(NULL);
cout.tie(NULL);

cin>>L>>R;
if( (long long)(sqrt(L))*(long long)(sqrt(L))!=L)
    sd=(long long)(sqrt(L))+1;
else sd=(long long)(sqrt(L));

if( (long long)(sqrt(R))*(long long)(sqrt(R))!=R)
    sc=(long long)(sqrt(R))-1;
else sc=(long long)(sqrt(R));
ssh=(sc-sd)+1;
cout<<ssh;


}