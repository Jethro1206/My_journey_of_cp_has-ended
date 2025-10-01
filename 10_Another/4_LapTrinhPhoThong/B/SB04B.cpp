#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],q;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    cin>>q;
    for(int i=1;i<=q;i++){
        long long x,c;
        cin>>x;
        c = lower_bound(a+1,a+n+1,x)- a;
        if(a[c]==x){
            cout<<a[c]<<'\n';
            continue;
        }else{
            if(a[c-1]<=x){
                cout<<a[c-1]<<'\n';
                continue;
            }
        }
        cout<<-1<<'\n';
    }
    
#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],q,u[10000009];
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        u[i] = i*i + 1;
    }
    sort(u+1,u+n+1);
    cin>>q;
    for(int i=1;i<=q;i++){
        long long c,x;
        cin>>x;
        c = *(lower_bound(u+1,u+n+1,x));
        cout<<c<<'\n';
    }
}
}
