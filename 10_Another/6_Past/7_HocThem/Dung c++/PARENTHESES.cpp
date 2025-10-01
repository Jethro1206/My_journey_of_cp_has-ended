//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 200;

string s;
stack<char> st;
void ReadInput() {
    cin >> s;
}
void solve() {
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] == '(') {
            st.push(s[i]);
            continue;
        }else if(s[i] == ')' && !st.empty()){
            if (st.top() != '(') {
                cout << "NO";
                return;
            }
            st.pop();
            continue;
        }else if(s[i] == '}' && !st.empty()){
            if (st.top() != '{') {
                cout << "NO";
                return;
            }
            st.pop();
            continue;

        }else if(s[i] == ']' && !st.empty()){
            if (st.top() != '[') {
                cout << "NO";
                return;
            }
            st.pop();
            continue;

        }
        st.push(s[i]);
    }
    if(st.empty()) {
        cout << "YES";
    }else {
        cout << "NO";
    }
    
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}