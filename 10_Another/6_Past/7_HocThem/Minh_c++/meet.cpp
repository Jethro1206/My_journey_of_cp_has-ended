#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
multiset<long long>m;
set<long long>s;
stack<long long>st;
 
ll q,n,minn = LLONG_MAX,x,y,s1,s2,l,r;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("meet.inp","r",stdin);
    freopen("meet.out","w",stdout);
    cin>>n>>q;
vector<long long>a(n+1);
    fo(i,1,n){
        cin>>a[i];
    }
    sort(a.begin()+1,a.end());
    
    vector<ll>::iterator t;
    
    vector<ll>::iterator p;
    while(q--){
        cin>>l>>r;
        long long x = (l+r)/2;
         t = lower_bound(a.begin()+1,a.end(),x); ll points,points2,s1=LLONG_MIN;
        points =(t-a.begin());
        if(points>a.size()){
            s1 = abs(a[n]-x);
            cout<<a[n]<<'\n';

        }else if(points==1){
            s1  = abs(a[1]-x);
            cout<<a[1]<<'\n';
        }else if(points<=a.size()&&points>1){
            s1 = max(abs(a[points]-x),abs(a[points-1]-x));
            if(s1==abs(a[points]-x)) cout<<a[points]<<'\n';
            else{
                cout<<a[points-1]<<'\n';
            }

        }      

    }

}