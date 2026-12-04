#include <bits/stdc++.h>
using namespace std;

#ifdef LOCAL
#define dbg(x) cerr << #x << " = " << (x) << endl
#else
#define dbg(x)
#endif

using ll = long long;
using ull = unsigned long long;
using pii = pair<int, int>;
using vi = vector<int>;
using vll = vector<long long>;

/*
 * try each pattern length and check for conflicts
 */

int pd(const string &s) {
    int n = s.size();
    for (int k = 1; k <= n; k++) {
        string p(k, '?');
        bool ok = true;
        for (int i = 0; i < n; i++) {
            if (s[i] == '?') continue;
            char &c = p[i % k];
            if (c != '?' && c != s[i]) {
                ok = false; break;
            }
            c = s[i];
        }
        if (ok) return k;
    }
    return n;
}

void solve() {
    string s, t;
    ll p1 = 0;
    while (cin >> t) {
        p1 += pd(t); s += t;
    }
    cout << p1 << '\n' << pd(s) << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    solve();
    return 0;
}
