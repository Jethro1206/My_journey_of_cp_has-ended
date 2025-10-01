#include<bits/stdc++.h>
using namespace std;
string s,s1,s2;
long long sotu,x,a[1000001],d=1,sum=0;
int main()
{
    getline(cin,s);
    s2=s;
    for(int i=0;i<s.size();i++){
        if(s[i]=='+'){a[d]=1;d++;}
        if(s[i]=='-'){a[d]=2;d++;}
    }
    for(int i=0;i<s.size();i++){
        if(s[i]>='0'&&s[i]<='9'){
            s1=s1+s[i];
        }else{
            s1=s1+" ";
        }
    }
    stringstream ss(s);
    stringstream sss(s1);
    string token;
    while(sss>>token){
        sotu++;
    }
    ss>>x;
    if(sotu==d-1){
        sum=sum+x;
        for(int i=2;i<d;i++){
            ss>>x;
            if(a[i]==1) sum=sum+x;
            if(a[i]==2) sum=sum+x;
        }
    }
    if(sotu!=d-1){
        sum=sum+x;
        for(int i=1;i<d;i++){
            ss>>x;
            if(a[i]==1) sum=sum+x;
            if(a[i]==2) sum=sum+x;
        }
    }
    cout<<sum;
}