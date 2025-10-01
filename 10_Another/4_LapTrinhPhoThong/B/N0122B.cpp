#include <bits/stdc++.h>
using namespace std;
long long n,gmax = 0;    

int main(){
   cin>>n;
   for(long long i=1;i<=sqrt(n);i++){
        if(n%i==0){
            if(i%2!=0) gmax = max(gmax,i);
            if((n/i)!=i) {
                if((n/i)%2!=0) gmax = max(gmax,n/i);
            }
        }
   }
   cout<<gmax;
}