#include <bits/stdc++.h>
using namespace std;
string a;
string b;
int doi(char n){
	int x=n-'0';
	return x;
}
char doi2(int n){
	char x=n+'0';
	return x;
}
string sum(string a, string b)
{
	string s="";
	for (int i=b.size();i<=a.size()-1;i++)
		b='0'+b;
    for (int i=a.size();i<=b.size()-1;i++)
		a='0'+a;
	int nho=0,tmp;
	for (int i=a.size()-1;i>=0;i--)
	{
		tmp=doi(a[i])+doi(b[i])+nho;
		nho=tmp/10;
		s=doi2(tmp % 10)+s;
	}
	if (nho>0) s=doi2(nho)+s;
	return s;
}
string tichms(string a, char b)
{
    string s="";
    int nho=0,t,that;
    for(long long i=a.size()-1;i>=0;i--)
    {
        t=doi(b)*doi(a[i]);
        s=doi2((t+nho)%10)+s;
        nho=(t+nho)/10;
    }
    if(nho>0) s=doi2(nho)+s;
    return s;
}
string tich(string a,string b)
{
    if(a=="0"||b=="0") return("0");
    if(a[0]=='-'&&b[0]!='-')
    {
        string x=a.substr(1,a.length()-1);
        return('-'+tich(x,b));
    }
        if(b[0]=='-'&&a[0]!='-')
    {
        string x=b.substr(1,b.length()-1);
        return('-'+tich(a,x));
    }
        if(b[0]=='-'&&a[0]=='-')
    {
        string x=b.substr(1,b.length()-1);
        string y=a.substr(1,a.length()-1);
        return(tich(x,y));
    }
    	string k,s="0";
        for(long long i=b.size()-1;i>=0;i--)
    {
        k=tichms(a,b[i]);
        for(long long j=1;j<=b.size()-i-1;j++)
        {
            k=k+'0';
        }
        s=sum(s,k);
    }
    while(s[0]=='0')
    {
        s.erase(0,1);
    }
    return s;
}
string hieu(string a,string b)
{
    string s="";
    long long nho=0;
	for (int i=b.size();i<=a.size()-1;i++)
		b='0'+b;
    for (int i=a.size();i<=b.size()-1;i++)
		a='0'+a;
		if(a>b)
        {
            for(long long i=b.size()-1;i>=0;i--)
            {
                    if(a[i]-b[i]-nho<0)
                    {
                        s=doi2((a[i]-'0')-(b[i]-'0')-nho+10)+s;
                        nho=1;
                    }
                    else
                    {
                        s=doi2((a[i]-'0')-(b[i]-'0')-nho)+s;
                        nho=0;
                    }
            }
                    while(s[0]=='0')
                    {
                        s.erase(0,1);
                    }
                    return s;
        }
        else{
            return('-'+hieu(b,a));
        }
}
int main()
{
	//freopen("a.inp","r",stdin);
	//freopen("a.out","w",stdout);
	cin>>a>>b;
    cout<<tich(a,b);
}