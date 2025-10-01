#include <bits/stdc++.h>
using namespace std;
string a,b,c;
string f[1000009];
string n,e;

void equal_length(string &a, string &b)
{
    while (a.size() < b.size())
        a = '0' + a;
    while (b.size() < a.size())
        b = '0' + b;
}

int compare(string a, string b)
{
    equal_length(a, b);

    if (a > b)
        return 1;

    return 0;
}
long long i;
int doi(char n){
	int x=n-'0';
	return x;
}
char doi2(int n){
	char x=n+'0';
	return x;
}
string csl(string a, string b)
{
	string s="";
	for (int i=b.size();i<=a.size()-1;i++)
		b='0'+b;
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
bool snt(long long n){
    if(n<2) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    }
    return true;
}
long long fix(string n){
    long long s;
    for(int i=0;i<n.size();i++){
        s = s*10 + (n[i]-48);
    }
    return s;
}
int main(){
    cin>>n;
    f[1] = "1";
    f[2] = "1";
    for(int i=3;i<=1e5;i++){
            if(compare(csl(f[i-1], f[i-2]),n)==1&&){
            cout<<f[i-1];
            break;
        }
        f[i] = csl(f[i-1], f[i-2]);
    }

}

