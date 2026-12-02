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
* count freqs in map, sort by count
* multiply top 3 (p1) and bottom 3 (p2)
*/

void solve() {
    unordered_map<ll, int> f; ll x;
    while (cin >> x) f[x]++;
    vector<pair<int, ll>> v;
    for (auto& [k, c] : f) v.push_back({c, k});
    sort(v.begin(), v.end());
    int n = v.size();
    cout << v[n - 1].second * v[n - 2].second * v[n - 3].second << '\n';
    cout << v[0].second * v[1].second * v[2].second << '\n';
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
