#include <bits/stdc++.h>
using namespace std;
string f[1000009];
string tinhtong(string a, string b){
    string kq="";
    while(a.size()<b.size()){
        a = '0'+a;
    }
    while(b.size()<a.size()){
        b = '0'+b;
    }
    int nho=0,chua;
    for (int i=a.size()-1;i>=0;i--)
    {
        chua=(int)(a[i]-'0')+(int)(b[i]-'0')+nho;
        nho=chua/10;
        kq=(char)((chua % 10)+'0')+kq;
    }
    if (nho>0) kq=(char)((nho)+'0')+kq;
    return kq;
}
int main()
{
    long long t,i=3;
    f[0] = '1';
	f[1] = '1';
    f[2] = '1';
	while(i<=1001){
		f[i] = tinhtong(f[i-1],f[i-2]);
        i++;
	}
	while(cin>>t){
        cout<<f[t]<<'\n';
    }
}