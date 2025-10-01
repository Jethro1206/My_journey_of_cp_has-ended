#include<iostream>
#include<map>
using namespace std;
map<long long,int>m;
int main()
{
     long long a,b,c,d,e;
     cin>>a>>b>>c>>d>>e;
     m[a]++;
     m[b]++;
     m[c]++;
     m[d]++;
     m[e]++;
     if(m[a]>=4||m[b]>=4||m[c]>=4||m[d]>=4||m[e]>=4) cout<<"YES";
     else cout<<"NO";
}