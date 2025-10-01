#include <bits/stdc++.h>
using namespace std;
long long n,q,s1[1000009],a[1009],d=0,c[1009],s2[1000009],d1=0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n>>q;
    for(long long i=1;i<=n;i++){
        cin>>a[i];

    }

    for(long long i=1;i<=n;i++){
        long long b;
        cin>>b;
        for(long long j=1;j<=n;j++){
            d++;
            s1[d] = b+a[j];
        }
    }
    for(long long i=1;i<=n;i++){
        cin>>c[i];

    }
    for(long long i=1;i<=n;i++){
        long long p;
        cin>>p;
        for(long long j=1;j<=n;j++){
            d1++;
            s2[d1] = c[j]+p;
        }
    }
    sort(s1+1,s1+d+1);
    for(int x=1;x<=q;x++){
        long long s,l,l1=1;
        cin>>s;
        for(int i=1;i<=d1;i++){
            l = upper_bound(s1+1,s1+d+1,s-s2[i])-lower_bound(s1+1,s1+d+1,s-s2[i]);
            if(l>0){
                cout<<1<<'\n';
                l1=0;
                break;
            }
        }
        if(l1==1){
            cout<<0<<'\n';
        }
    }

}