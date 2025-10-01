#include <bits/stdc++.h>
using namespace std;
int a[2000],d=0;
string s;
string ss[100000];
map<string, int>M;
void init(){
    cin>>s;

}
void check(){
    string sss;
    for(int i=1;i<=s.size();i++){
        if(a[i]==1){
            sss+=s[i-1];
        }
    }
    if(sss=="") return;
    if(M[sss]==0){
        d++;
        ss[d] = sss;
        M[sss] = 1;

    }else{
        return ;
    }

    
}
void tao(int i){
    for(int j=0;j<=1;j++){
        a[i] = j;
        if(i==s.size()){
            check();
        }else{
            tao(i+1);
        }
    }
}
int main(){
    init();
    tao(1);
    sort(ss+1,ss+d+1);
    for(int i=1;i<=d;i++){
        cout<<ss[i]<<'\n';
    }
}