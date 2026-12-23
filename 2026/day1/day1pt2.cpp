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
    unordered_map<int, int> counts;
        int x;
        while (cin >> x) {
            ++counts[x];
        }

    vector<pair<int, int>> ans = {{1000000, 0}, {1000000, 0}, {1000000, 0}};

    for (const auto& [val, cnt] : counts) {
        if (cnt < ans[2].first) {
            ans[0] = ans[1];
            ans[1] = ans[2];
            ans[2] = {cnt, val};
        } else if (cnt < ans[1].first) {
            ans[0] = ans[1];
            ans[1] = {cnt, val};
        } else if (cnt < ans[0].first) {
            ans[0] = {cnt, val};
        }

    }

    cout << ans[2].second * ans[1].second * ans[0].second << '\n';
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