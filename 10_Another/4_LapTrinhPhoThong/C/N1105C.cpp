    #include <bits/stdc++.h>
    long long n,a[109],k,d=0,ok[100000];
    using namespace std;
    void coutra(){
        for(int i=1;i<=n;i++){
            cout<<a[i];
        }
        cout<<'\n';
    }
    void hoanvi(long long x){ 
        for(int i=0;i<=1;i++){
                a[x] = i;
                if(x==n){
                    long long d1=1,d2=1,dm=LLONG_MIN,dm2 = LLONG_MIN;
                    for(int i=1;i<=x;i++){
                        if(a[i]==1&&a[i+1]==1){
                            d1++;
                        }else{
                            dm = max(dm,d1);
                            d1= 1;
                        }
                        if(a[i]==0&&a[i+1]==0){
                            d2++;
                        }else{
                            dm2 = max(dm2,d2);
                            d2=1;
                        }
                    }
                    if(dm2<=k&&dm<=k) coutra();
                    }else{
                    hoanvi(x+1);
                }
            }
        }
    int main(){
        cin>>n>>k;
        a[n+1] = 9;
        hoanvi(1);
    }
