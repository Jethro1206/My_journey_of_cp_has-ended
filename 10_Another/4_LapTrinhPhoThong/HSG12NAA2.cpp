#include <bits/stdc++.h>
using namespace std;
long long n,gmax = LLONG_MIN,gmax2 = LLONG_MIN,d=1;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    while(n--){
        string s;
        cin>>s;
        s[s.size()] ='*';
        for(long long i=1;i<=s.size();i++){
            if(s[i]==s[i-1]){
                d++;
            }else{
               if(gmax<d){
                    gmax = d;
                    
               }
               d=1;
            }
        }
        if(gmax2<gmax){
             gmax2 = gmax;
        }
        gmax = LLONG_MIN;
        
    }
    cout<<gmax2;

}