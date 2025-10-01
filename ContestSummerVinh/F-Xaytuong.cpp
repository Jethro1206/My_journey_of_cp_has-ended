#include "wall.h"

#include<bits/stdc++.h>
#define FOR(i, a, b) for (int i = (a), _b = (b); i <= _b; i++)
#define FORD(i, b, a) for (int i = (b), _a = (a); i >= _a; i--)
#define REP(i, n) for (int i = 0, _n = (n); i < _n; i++)
#define FORE(i, v) for (__typeof((v).begin()) i = (v).begin(); i != (v).end(); i++)
#define ALL(v) (v).begin(), (v).end()
#define IS_INF(x)   (std::isinf(x))
#define IS_NAN(x)   (std::isnan(x))
#define fi   first
#define se   second
#define MASK(i) (1LL << (i))
#define BIT(x, i) (((x) >> (i)) & 1)
#define div   ___div
#define prev   ___prev
#define left   ___left
#define right   ___right
#define __builtin_popcount __builtin_popcountll
using namespace std;
template<class X, class Y>
    bool minimize(X &x, const Y &y) {
        X eps = 1e-9;
        if (x > y + eps) {
            x = y;
            return true;
        } else return false;
    }
template<class X, class Y>
    bool maximize(X &x, const Y &y) {
        X eps = 1e-9;
        if (x + eps < y) {
            x = y;
            return true;
        } else return false;
    }
template<class T>
    T Abs(const T &x) {
        return (x < 0 ? -x : x);
    }

/* Author: Van Hanh Pham */

/** END OF TEMPLATE. DRINK A CUP OF TIGERSUGAR BEFORE READING MY CODE. **/

struct Range {
    int from, to;

    Range(int _from = 0, int _to = 0) {
        from = _from; to = _to;
    }

    Range& operator += (const Range &r) {
        if (from > r.to) from = to = r.to;
        else if (to < r.from) from = to = r.from;
        else {
            maximize(from, r.from);
            minimize(to, r.to);
        }
        return *this;
    }

    Range operator + (const Range &r) const {
        Range res(*this);
        res += r;
        return res;
    }

    int get(int x) const {
        if (x < from) return from;
        if (x > to) return to;
        return x;
    }
};

const int INF = (int)1e9 + 7;
class SegmentTree {
private:
    vector<Range> tree;
    int n;

    void pushDown(int i) {
        FOR(j, 2 * i, 2 * i + 1) tree[j] += tree[i];
        tree[i] = Range(0, INF);
    }

    void update(int i, int l, int r, int u, int v, const Range &range) {
        if (l > v || r < u || l > r || v < u) return;
        if (u <= l && r <= v) {
            tree[i] += range;
            return;
        }

        pushDown(i);
        int m = (l + r) >> 1;

        update(2 * i, l, m, u, v, range);
        update(2 * i + 1, m + 1, r, u, v, range);
    }

public:
    SegmentTree(int _n = 0) {
        n = _n;
        int lg = 31 - __builtin_clz(n);
        tree.assign(MASK(lg + 2) + 7, Range(0, INF));
    }

    void maximize(int l, int r, int t) {
        update(1, 1, n, l, r, Range(t, INF));
    }

    void minimize(int l, int r, int t) {
        update(1, 1, n, l, r, Range(0, t));
    }

    Range get(int pos) const {
        Range res(0, INF);
        int i = 1, l = 1, r = n;
        while (true) {
            res = tree[i] + res;
            if (l == r) return res;

            int m = (l + r) >> 1;
            if (pos > m) {
                i = 2 * i + 1; l = m + 1;
            } else {
                i = 2 * i; r = m;
            }
        }
    }
};

#define MAX   1234567
SegmentTree myit;
int value[MAX], n;

void prepare(int _, const vector<int> &height) {
    assert(_ <= 5);

    n = height.size();
    FOR(i, 1, n) value[i] = height[i - 1];
    myit = SegmentTree(n);
}

void build_up(int l, int r, int t) {
    myit.maximize(l + 1, r + 1, t);
}

void take_down(int l, int r, int t) {
    myit.minimize(l + 1, r + 1, t);
}

int get_height(int i) {
    i++;
    return myit.get(i).get(value[i]);
}

/*** BUBBLE TEA IS GREAT. MY CODE IS AMAZING :D ***/
