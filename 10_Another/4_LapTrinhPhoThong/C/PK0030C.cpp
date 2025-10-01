#include <bits/stdc++.h>
using namespace std;
long long n,d=0;
bool prime[10000009];
struct pt{
    long long mot,hai;
};
pt a[1000009];
pt kq[1000009];
void sang(){
    for(int i=0;i<=1e7;i++){
        prime[i] = true;
    }
    prime[0] = false;
    prime[1] = false;
    for(int i=2;i<=sqrt(1e7);i++){
        if(prime[i]==true){
            for(int j=i*i;j<=1e7;j+=i){
                prime[j] = false;
            }
        }
    }
}
int main()
{
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    sang();
    for(long long i=1;i<=1e7-6;i++){
        if(prime[i]==true&&prime[i+6]==true){
            d++;
            a[d].mot = i;
            a[d].hai = i+6;
            kq[d] = a[d];

        }
    }
    while(n--){
        long long t;
        cin>>t;
      cout<<kq[t].mot<<" "<<kq[t].hai<<'\n';
}   }
