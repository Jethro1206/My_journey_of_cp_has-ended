#include <bits/stdc++.h>
using namespace std;
long long t,a,b;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>t;
    while(t--){
        cin>>a>>b;
        if(b-a+1<=9){
            string s ="";
            long long s1 = 0;
            for(long long i=a;i<=b;i++){
                s = s + to_string(i);
            }
            while(s.size()>1){
                for(long long i=0;i<s.size();i++){
                    s1+=(int)(s[i]-'0');
                }
                s = to_string(s1);
                s1 = 0;
            }
            cout<<s<<'\n';
        }else{
            long long s3,s4,s1,s5,lay=0;
            string s="";
            s3 = b-a+1;
            s5 = s3%9;
            if(s5==0){
                cout<<9<<'\n';
                continue;
            }
            s3/=9;
            s4 = s3*9;
            for(long long i=b-s5+1;i<=b;i++){
                s = s + to_string(i);
            }
            s= s + to_string(s4);
            while(s.size()>1){
                for(long long i=0;i<s.size();i++){
                    lay+=(int)(s[i]-'0');
                }
                s = to_string(lay);
                lay = 0;

            }
            cout<<s<<'\n';
        }
    }
}