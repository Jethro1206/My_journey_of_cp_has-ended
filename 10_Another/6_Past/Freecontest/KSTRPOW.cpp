#include <bits/stdc++.h>
using namespace std;
long long n,k,a[1000009],s[1000009],sumA=0,d1=0,d2=0,gmax = LLONG_MIN,s1,s2,dg=0,dk=0;
map<long long, long long>M;
map<long long, long long>N;
int main(){
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        sumA+=a[i];
        if(M[sumA-k]||sumA-k==0){
            d1 = i;
            d2 = M[sumA-k];
            if((d1 - d2) > gmax){
                gmax = d1- d2;
                s1 = d1;
                s2 = d2;
            }
        }else{
        M[sumA] = i;
        }
    }
   for(int i=s2+1;i<=s1;i++){
        cout<<a[i]<<" ";
   }

/* Code by LeVietCong
email: levietcong36@gmail.com
facebook: https://www.facebook.com/vietcong.le.330/
*/
}// 1 0 1 1 0
// 1  2 3 3z
