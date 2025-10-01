#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
ll n,m,a[N],l[N],r[N],res=0;
// dai + rong * 2; (2+1)*2 = 3
stack<ll>st;
void solve(){
    st.push(0);
    fo(i,1,m){
        while(!st.empty()&&a[st.top()]>=a[i]){
            st.pop();
        }
        if(st.empty()){
            l[i]=0;
        }else{
            l[i] = st.top();
        }
        st.push(i);
    }
    while(st.empty()) st.pop();
    st.push(m+1);
    for(int i=m;i>=1;i--){
        while(!st.empty()&&a[st.top()]>=a[i]){
            st.pop();
        }
        if(st.empty()){
            r[i]=0;
        }else{
            r[i] = st.top();
        }
        st.push(i);
        
        res = max(res,((r[i]-l[i]-1)+a[i])*2);
    }
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("MAXREC.inp","r",stdin);
    //freopen("MAXREC.out","w",stdout);
    cin>>n>>m;
    fo(i,1,n){
        fo(j,1,m){
            char x;
            cin>>x;
            if(x=='1') a[j] = 0;
            else{
                a[j]++;
            }
        }
        solve();
    }
    cout<<res;
}
