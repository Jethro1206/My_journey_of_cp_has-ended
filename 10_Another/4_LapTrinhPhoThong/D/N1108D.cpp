    #include <bits/stdc++.h>
    long long n,k,p[10],d=0;
    char a[20];
    using namespace std;

    map<long long, bool>ok;
    void coutra(){
        for(int i=1;i<=n;i++){
            cout<<a[i];
        }
        cout<<'\n';
    }
    void hoanvi(long long x){ 
        for(int i=97-32;i<=98-32;i++){
            
            a[x] = (char)i;
            if(x==n){
                for(int j=2;j<=x;j++){
                    if(a[j]=='B'&&a[j-1]=='B'){
                        d = 1;
                        break;
                    }
                }
                if(d==0){
                    coutra();
                }
            }else{
                hoanvi(x+1);
            }
            d=0;
        }
    }
    int main(){
        cin>>n;
        hoanvi(1);

    }
