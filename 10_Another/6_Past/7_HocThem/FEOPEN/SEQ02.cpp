#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
 
ll n,a[N],s=0;
unordered_map<long long, bool>M;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    fo(i,1,n){
        cin>>a[i]; // nhập
        s+=a[i];
    }
    //tính tổng cả đoạn, rồi lấy s trừ số đó mà == số đó thì cout ra
    // a1 + a2 + a3+... = a[i] <=> a1+a2+a3+...+an - a[i] == a[i];
    for(int i=1;i<=n;i++) {
        if(s-a[i]==a[i]){
            cout<<a[i];
            return 0;
        }
    }
    cout<<"N";

}