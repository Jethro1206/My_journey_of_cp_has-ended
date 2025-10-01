//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, a[N], l[N], r[N],f[N], maxx[N], minn[N], res = 0;
stack<int>st;

void sx(){
    for (int i = 1; i <= n; i++){
        while (!st.empty() && a[st.top()] > a[i]) st.pop();

        if (!st.empty()) l[i] = st.top();
        else l[i] = 0;
        st.push(i);
    }
    while (!st.empty()) st.pop();
    
    for (int i = n;i >= 1; i--){
        while (!st.empty() && a[st.top()] >= a[i]) st.pop();
        
        if (!st.empty()) r[i] = st.top();
        else r[i] = n + 1;
        st.push(i);
    }
    while (!st.empty()) st.pop();

    for (int i = 1; i <= n; i++){
        minn[i] = (i - l[i]) * (r[i] - i);
    }
    for (int i = 1; i <= n; i++){
        while (!st.empty() && a[st.top()] < a[i]) st.pop();

        if (!st.empty()) l[i] = st.top();
        else l[i] = 0;
        st.push(i);
    }
    while (!st.empty()) st.pop();

    for (int i = n; i >= 1; i--){
        while (!st.empty()&&a[st.top()] <= a[i]) st.pop();

        if (!st.empty()) r[i] = st.top();
        else r[i] = n + 1;
        st.push(i);
    }
    for (int i = 1; i <= n; i++){
        maxx[i] = (i - l[i]) * (r[i] - i);
    }
}
void ReadInput() {
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
}
void solve() {
	sx();
	for (int i = 1; i <= n; ++i) {
		cout << maxx[i] <<" " << minn[i] << '\n';
		res += a[i] * (maxx[i] - minn[i]);
	}

	cout << res;
}
int main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	ReadInput();
	solve();

}