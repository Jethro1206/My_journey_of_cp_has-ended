#include<bits/stdc++.h>
using namespace std;
const int N=1e6+9;
long long n,i=2,d=0;
bool p[1000009];
void sang(){
    for(int i=0;i<=N;i++){
        p[i] = true;
    }
    p[0] = p[1] = false;
    for(int i=2;i<=sqrt(N);i++){
        if(p[i]==true){
            for(int j=i*i;j<=N;j+=i){
                p[j]= false;
            }
        }
    }

}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);cout.tie(NULL);
    freopen("SODEP.INP","r",stdin);
   freopen("SODEP.OUT","w",stdout);
	cin>>n;
    sang();
    while(i*i<=n){
        if(p[i]==true){
            d++;
        }
        i++;
    }
    cout<<d;
}
