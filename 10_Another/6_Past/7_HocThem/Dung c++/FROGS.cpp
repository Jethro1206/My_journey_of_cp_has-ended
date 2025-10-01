#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],b[1000009],c[1000009];
vector<long long>V;
int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
        c[a[i]] = i;
    }

    for(int i=0;i<n;i++) cin>>b[i];
    V.push_back(a[0]);
    for(int i=1;i<n;i++){
        if(a[i]>a[i-1]){
            V.push_back(a[i]);
        }

    }
    for(int i=0;i<V.size();i++){
        cout<<V[i]<<" ";
    }
    cout<<'\n';cout<<'\n';
    for(int i=0;i<V.size();i++){
        cout<<c[V[i]]<<" ";
    }
    cout<<'\n';
    cout<<'\n';
    for(int i=0;i<n;i++){
        if(a[i] == V.front()){
            V.erase(V.begin());
        }
        if(b[i]>V.size()){
            cout<<-1<<" ";
            continue;
        }
        cout<<V[b[i]-1]<<" ";
    }

}