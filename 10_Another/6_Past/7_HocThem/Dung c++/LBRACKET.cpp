#include <bits/stdc++.h>
using namespace std;
string s;
long long gmax = LLONG_MIN,s1,s2, d=0;
stack<long long>st;
int main(){
    //freopen("a.INP","r",stdin);
    //freopen("a.OUT","w",stdout);
    cin >> s;
    s = " " + s;
    st.push(0);
    for(int i=1;i<=s.size()-1;i++){
        if(s[i]=='('){
            st.push(i);
        }else{
            st.pop();

            if(!st.empty()){
                cout << i <<" " << st.top() << '\n';
                if(gmax<i-st.top()){
                    d += (i - st.top()) / 2;
                    gmax =i-st.top();
                    s1 = i;
                    s2 = st.top()+1;
                }

            }
            if(st.empty()){
                st.push(i);
            }
        }
    }
    if(gmax==LLONG_MIN){
        cout<<0;
        return 0;
    }
    cout<<d<<'\n';
    cout<<s2<<" "<<s1;


}