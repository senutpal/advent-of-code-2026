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
 * flatten the grid into a bitmask with zero padding
 * define each square using two perpendicular vectors
 * shift the mask to align the four corners
 * intersect the masks to retain only valid squares
 * count set bits for both aligned and rotated squares
*/

void solve() {
    vector<string> g; string t;
    while (cin >> t) g.push_back(t);
    int n = g.size(), m = g[0].size();
    int s = 2 * m - 1;
    int w = (n * s + 63) / 64;
    vector<ull> B(w);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (g[i][j] == '#') {
                int p = i * s + j;
                B[p / 64] |= 1ULL << (p % 64);
            }
    auto sft = [&](int i, int k) -> ull {
        i += k / 64; k %= 64;
        if (i >= w) return 0;
        return (B[i] >> k) |
               (k && i + 1 < w ? B[i + 1] << (64 - k) : 0);
    };
    ll p1 = 0, p2 = 0;
    for (int a = 0; a < min(n, m); a++)
        for (int b = 1; a + b < min(n, m); b++) {
            int x = a * s + b; int y = b * s - a;
            ll cnt = 0;
            for (int i = 0; i < w; i++)
                cnt += __builtin_popcountll(
                    B[i] & sft(i, x) & sft(i, y) & sft(i, x + y)
                );
            if (!a) p1 += cnt;
            p2 += cnt;
        }
    cout << p1 << '\n';
    cout << p2 << '\n';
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
