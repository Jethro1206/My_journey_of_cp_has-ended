//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
stack<int> st;
long long Fmin[N], Fmax[N], n, a[N], lastmin[N], lastmax, MOD = 1e9 + 7;

void add() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}
void solve() {
    for(int i = 1; i <= n; ++i) {
        while(!st.empty() && a[st.top()] <= a[i]) {
            st.pop();
        }
        if(!st.empty()) {
            Fmax[i] = Fmax[st.top()] + a[i] * (i - st.top());
        }else{
            Fmax[i] = i * a[i];
        }
        Fmax[i]%=MOD;
        st.push(i);
    }
    while(!st.empty()) st.pop();
    for(int i = n; i >= 1; --i) {
        while(!st.empty() && a[st.top()] >= a[i]) {
            st.pop();
        }
        if(!st.empty()) {
            Fmin[i] = Fmin[st.top()] + a[i] * (st.top() - i);
        }else{
            Fmin[i] = (n- i + 1) * a[i];
        }

        Fmin[i]%=MOD;
        st.push(i);
    }
    for(int i = n; i >= 1; --i) {
       Fmin[i]= (Fmin[i]%MOD + Fmin[i+1]%MOD)%MOD;
    }
    long long res = 0;
    for(int i = 1; i < n; ++i) {
        res = (res%MOD +  Fmax[i]%MOD * Fmin[i+1]%MOD)%MOD;
    }
    cout << res;

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}