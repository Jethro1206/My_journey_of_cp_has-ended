    #include <bits/stdc++.h>
    using namespace std;
    long long m,n,s=0,gmin = LLONG_MIN;
    int main(){
        cin>>m;;
        long long a[m][m];
        for(int i=0;i<m;i++){
            for(int j=0;j<m;j++){
                cin>>a[i][j];
            }
        }
        for(int j=0;j<m;j++){
            for(int i=0;i<m;i++){
                s+=a[i][j];
            }
            gmin = max(s,gmin);
            s = 0;
        }
        cout<<gmin;


    }