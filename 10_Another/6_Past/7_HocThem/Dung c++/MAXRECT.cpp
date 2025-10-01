//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 500  + 10;

int m, n, h[N], L[N], res = 0;
vector<int> st; 

void FindPer()
{
    st.resize(0);
    st.push_back(0);
    for (int i = 1; i <= n; i++) {
        while (st.size() && h[st.back()] >= h[i]) st.pop_back();
        L[i] = st.back();
        if (st.empty()) L[i] = 0;
        st.push_back(i);
    }
    st.resize(0);
    st.push_back(n + 1);
    for (int i = n; i >= 1; i--) {
        while (st.size() && h[st.back()] >= h[i]) st.pop_back();
        int R = st.back();
        if (st.empty()) R = 0;
        res = max(res, ((R - L[i] - 1) + h[i]) * 2);
        st.push_back(i);
    }
}
void solve()
{
    cin >> m >> n;
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            char c;
            cin >> c;
            if (c == 'X') h[j] = 0;
            else h[j]++;
        }
        FindPer();
    }
    cout << res;
}

int32_t main()
{
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("BAI4.inp", "r", stdin);
    freopen("BAI4.out", "w", stdout);
    solve();
}