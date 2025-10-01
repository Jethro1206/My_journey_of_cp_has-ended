//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

string s;
long long res = 0;
stack <int> st;

void ReadInput() {
    cin >> s;
}
void solve() {

    for (int i = 0; i < s.size(); i++) {
        if (s[i]=='(') {
            st.push(0);
        }else if (s[i]==')') {
            int tmp=0;
            while (!st.empty() && st.top() != 0) {
                tmp+=st.top();
                st.pop();
            }
            if (!st.empty() && st.top() == 0) {
                st.pop();
                st.push(tmp);
            }
        } else if (s[i] >= '0' && s[i] <= '9' && !st.empty()){
            int tmp = st.top();
            st.pop();
            tmp = tmp * (int)(s[i]-'0');
            st.push(tmp);
        }
        else if (s[i]=='C') st.push(12);
        else if (s[i]=='H') st.push(1);
        else if (s[i]=='O') st.push(16);
    }
    while (!st.empty()) {
        res += st.top();
        st.pop();
    }
    cout<<res;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}