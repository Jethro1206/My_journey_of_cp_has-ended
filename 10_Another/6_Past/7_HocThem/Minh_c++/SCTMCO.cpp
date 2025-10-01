#include <bits/stdc++.h>
using namespace std;
long long n,t;
string f[501];
string cong(string a, string b){
    int nho=0;
    long long so;
    string ketqua = "";
    while(a.size()<b.size()){
        a = "0" + a;
    }
    while(b.size()<a.size()){
        b = "0" + b;
    }
    for(int i = a.size()-1;i>=0;i--){
        so = (long long)(a[i] - '0') + (long long)(b[i]-'0') + nho;
        ketqua = (char)(so%10 + '0') + ketqua;
        nho = so/10;
    }
    if(nho>0){
        ketqua = (char)(nho + '0') + ketqua;
    }
    return ketqua;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);cout.tie(NULL);
freopen("SCTMCO.INP","r",stdin);
   freopen("SCTMCO.OUT","w",stdout);
 f[1] = f[2]= '1';
    for(int i=3;i<=500;i++){
        f[i] = cong(f[i-1],f[i-2]);
    }
    cin>>n;
    while(n--){
        cin>>t;
        cout<<f[t]<<'\n';
    }

}