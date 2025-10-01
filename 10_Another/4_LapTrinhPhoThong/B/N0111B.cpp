#include <iostream>
using namespace std;
long long n,k,q,r;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n>>k;
    q = n/k;
    r  = n - q*k;
     cout << q << " " << r; 
    
}