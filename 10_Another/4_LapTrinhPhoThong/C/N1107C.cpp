#include <bits/stdc++.h>
using namespace std;
int s[11],n,k,a[11],kiemtra[11],d=0;
void coutra(){
    for(int i=1;i<=k;i++){
        cout<<s[a[i]]<<" ";
    }
    cout<<'\n';
}

void hoanvi(int x){
    for(int i=1;i<=n;i++){
            if(kiemtra[i]==false&&a[x-1]<i){
                a[x] = i;
                kiemtra[i]=true;
                if(x==k){
                    coutra();
                    d++;
                }
                else{
                   hoanvi(x+1);
                }
                kiemtra[i]=false;
            }
    }
}


int main(){
    cin>>k>>n;
    for(int i=1;i<=n;i++) cin>>s[i];
    sort(s+1,s+n+1);
    hoanvi(1);
    cout<<d;
}