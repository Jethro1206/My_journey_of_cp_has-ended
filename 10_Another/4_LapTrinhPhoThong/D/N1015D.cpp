#include <iostream>
#include <cmath>
using namespace std;
const int N = 1e6+1;
bool prime[N];
void sang(){
    for(int i=0;i<=N;i++){
        prime[i] = true;
    }
    prime[0] = false;
    prime[1] = false;
    for(int i=2;i<=sqrt(N);i++){
        if(prime[i]==true){
            for(int j=i*i;j<=N;j+=i){
                prime[j] =false;
            }
        }
    }

}
long long l,r,d=0;
int main(){
    cin>>l>>r;
    sang();
    for(int i=l;i<=r;i++){
        if(prime[i]==true){
            d++;
        }
    }
    cout<<d;

}