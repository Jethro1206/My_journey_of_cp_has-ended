    #include <bits/stdc++.h>
    using namespace std;
    long long m,n,s=0,gmin = LLONG_MAX;
    int main(){
        cin>>m>>n;
        long long a[m][n];
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                cin>>a[i][j];
            }
        }
        for(int j=0;j<n;j++){
            for(int i=0;i<m;i++){
                s+=a[i][j];
            }
            gmin = min(gmin,s);
            s=0;
        }
        cout<<gmin<<'\n';
        for(int j=0;j<n;j++){
            for(int i=0;i<m;i++){
                s+=a[i][j];
            }
            if(gmin==s){
                cout<<j+1<<" ";
                
            }
            s=0;
        }

    }