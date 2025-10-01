#include <bits/stdc++.h>
using namespace std;
long long n,d=-1;
string s[100009];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>s[i];
    }
    for(int i=1;i<=n;i++){
        int c = s[i].find('8'),b=s[i].find('6');
        if(c!=-1||b!=-1){
            cout<<s[i]<<" ";
            d=1;
        }
    }
    if(d==-1){
        cout<<-1;
    }


}