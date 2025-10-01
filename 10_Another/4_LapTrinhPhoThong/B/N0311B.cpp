#include <iostream>
using namespace std;
long long m,n,j;
char c;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>m>>n;
    cin>>c;
    for(int i=1;i<=m;i++){
        for(j=1;j<=n;j++){
            cout<<c;
        }
        j++;
        cout<<'\n';
    }
}




