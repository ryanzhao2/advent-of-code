#include <iostream>
#include <set>
#include <string>
#include <utility>
#include <vector>

using namespace std;

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
#define sz(x) int((x).size())
#define pb push_back
#define eb emplace_back

constexpr int INF = 1e9 + 5;
constexpr ll LINF = 1e18 + 5;
constexpr int MOD = 1e9 + 7; // 998244353

void solve() {
    vector<string> grid;
    string line;
    while (getline(cin, line)) {
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }
        if (!line.empty()) {
            grid.push_back(line);
        }
    }

    vector<pii> pts;
    for (int r = 0; r < sz(grid); ++r) {
        for (int c = 0; c < sz(grid[r]); ++c) {
            if (grid[r][c] == '#') {
                pts.eb(r, c);
            }
        }
    }
    set<pii> ptsset(pts.begin(), pts.end());
    int n = pts.size();
    int ans = 0;
    for (int i = 0; i < n; ++i) {
        int r1 = pts[i].first;
        int c1 = pts[i].second;
        for (int j = 0; j < n; ++j) {
            if (i == j) {
                continue;
            }
            int r2 = pts[j].first;
            int c2 = pts[j].second;
            int dr = r2 - r1;
            int dc = c2 - c1;
            int r3 = r1 + dc;
            int c3 = c1 - dr;
            int r4 = r2 + dc;
            int c4 = c2 - dr;
            
            if (ptsset.contains(pii{r3, c3}) &&
                ptsset.contains(pii{r4, c4})) {
                ++ans;
            }
        }
    }
    
    cout << ans / 4 << "\n";
}
    

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t; // Comment out if the problem only has a single test case
    while (t--) {
        solve();
    }

    return 0;
}
