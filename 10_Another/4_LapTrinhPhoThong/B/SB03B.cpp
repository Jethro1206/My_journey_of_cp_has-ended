    #include <bits/stdc++.h>
    using namespace std;
    long long n,q,u[1000009],x,c;
    int main(){
        cin>>n;
        cin>>q;
        for(long long i=1;i<=n;i++){
            u[i] = (i*i) + 1;
        }  
        for(int i=1;i<=q;i++){
            cin>>x;
            c = (lower_bound(u+1,u+n+1,x) -u);
            cout<<u[c]<<'\n';
            c = 0;
        }
    }