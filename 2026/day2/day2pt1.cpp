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
    string data;
    cin >> data;
    const string s = "roygbv";
    ll ans = 0;
    int c = 0;
    for (char val : data) {
        c = (c + 1) % 6;
        ans += 1;
        while (s[c] != val) {
            ans += 1;
            c = (c + 1) % 6; 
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