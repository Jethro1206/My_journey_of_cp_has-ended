#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
long long n,a[N],b[N];
stack<long long>S;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("LINEUP.INP","r",stdin);
    freopen("LINEUP.OUT","w",stdout);
    cin>>n;
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++){
        if(i==0){
            cout<<-1<<" ";
            S.push(i);
            continue;
        }
        while(!S.empty()&&a[S.top()]<=a[i]){
            S.pop();
        }
        if(S.empty()){
            cout<<-1<<" ";
        }else{
            cout<<S.top()<<" ";
        }
        S.push(i);
    }

}