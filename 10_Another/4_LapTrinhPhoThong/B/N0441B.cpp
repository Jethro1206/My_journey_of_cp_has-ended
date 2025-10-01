
#include <bits/stdc++.h>
using namespace std;
 
const int N = 1e6+9;
long long a[N],n;
map<long long, long long>b;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];  
        b[a[i]]++;
    }
    for(int i=1;i<=n;i++){
        if(b[a[i]]%2!=0){
            cout<<a[i];
            return 0;
        }
    }
}