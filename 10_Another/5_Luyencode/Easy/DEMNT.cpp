    #include <iostream>
    #include <algorithm>
    using namespace std;
    int a[10009],n,d=0;
    int main(){
        cin>>n;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            
        }
        for(int i=1;i<n;i++){
            for(int j=i+1;j<=n;j++){
                if(__gcd(a[i],a[j])==1){
                    d++;
                }
            }
        }
        cout<<d;

    }