#include <bits/stdc++.h>
using namespace std;
long long n,t=1,s=0;
const long long DD = 1e9;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n;
    for(int i=2;i<=n;i++){
        t = (t*i)%DD;
        while(t%10==0){
            t/=10;
        }
    }
    cout<<t%10;

}