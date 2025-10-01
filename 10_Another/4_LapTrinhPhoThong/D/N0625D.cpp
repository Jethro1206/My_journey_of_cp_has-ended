    #include <bits/stdc++.h>
    using namespace std;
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
    int main()
    {

        string a,b;
        cin>>a>>b;
        cout<<sum(a,b);
    }