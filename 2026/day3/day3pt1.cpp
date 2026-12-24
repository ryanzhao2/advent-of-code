#include <iostream>
#include <unordered_map>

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

    int m = grid.size();
    int n = grid[0].size();
    auto valid_square = [&](int r, int c, int size) -> bool {
        return r >= 0 && r < m && c >= 0 && c < n &&
               r + size >= 0 && r + size < m && c + size < n;
    };
    int ans = 0;
    int max_dim = max(m, n);
    for (int i = 1; i < max_dim; ++i) {
        for (int r = 0; r < m - i; ++r) {
            for (int c = 0; c < n - i; ++c) {
                if (valid_square(r, c, i)) {
                    char tl = grid[r][c];
                    char tr = grid[r][c+i];
                    char bl = grid[r+i][c];
                    char br = grid[r+i][c+i];
                    if (tl == '#' && tr == '#' && bl == '#' && br == '#') {
                        ++ans;
                    }
                }
            }
        }
    }
    cout << ans << "\n";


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