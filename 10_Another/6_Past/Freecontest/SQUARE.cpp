#include <bits/stdc++.h>
using namespace std;
long long a,b;
char l[108][108];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>a>>b;
    for(int i=1;i<=a;i++){
        for(int j=1;j<=a;j++){
            if(i>(a-b)&&j>(a-b)) continue;
            cout<<"*"<<" ";
        }
        cout<<'\n';
    }

}