
#include <iostream>
using namespace std;
 
const int N = 1e6+9;
int a[N],n,b[N],c[N];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];  
        b[a[i]]++;
    }
    for(int i=1;i<=n;i++){
        if(c[a[i]]==0){
            cout<<a[i]<<" "<<b[a[i]]<<'\n';
            c[a[i]] = 1;
        }
    }
}