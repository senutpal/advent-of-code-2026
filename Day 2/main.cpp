#include <bits/stdc++.h>
using namespace std;

#ifdef LOCAL
#define dbg(x) cerr << #x << " = " << (x) << endl
#else
#define dbg(x)
#endif

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;
using vll = vector<long long>;

/*
* p1: x <= p means new cycle, ans = w * 6 + p
* p2: repeat same color (6), then go backwards r->v->b->g->y->o
*/

void solve() {
    string s; cin >> s;
    string k = "roygbv";
    auto f = [&](const string& a) {
        int p = 0; ll w = 0;
        for (char c : a) {
            int x = k.find(c);
            w += (x <= p);
            p = x;
        }
        return w * 6 + p;
    };
    int cnt[6]{};
    for (char c : s) cnt[k.find(c)]++;
    string t;
    for (int i : {0, 5, 4, 3, 2, 1}) t.append(cnt[i], k[i]);
    cout << f(s) << '\n' << f(t) << '\n';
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
