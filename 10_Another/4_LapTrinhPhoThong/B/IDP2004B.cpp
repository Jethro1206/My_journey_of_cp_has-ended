    #include <bits/stdc++.h>
    using namespace std;
    long long k,s[1000009][26],q,n;
    char a[1000009];
    int main(){
        cin.tie(NULL);
        ios_base::sync_with_stdio(false);
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=97;i<=122;i++){
            for(int j=1;j<=n;j++){
                if((char)i==a[j]){
                    s[j][i] = s[j-1][i] + 1;
                }else{
                    s[j][i] = s[j-1][i];
                }
            }
        }
        for(int i=1;i<=q;i++){
            long long l,r;
            char p;
            cin>>l>>r>>p;
            cout<<s[r][(int)p]-s[l-1][(int)p]<<'\n';

        }

    }