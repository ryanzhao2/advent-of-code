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
    unordered_map<char, int> idx_map = {{'r', 0}, {'v', 1}, {'b', 2}, {'g', 3}, {'y', 4}, {'o', 5}};
    vector<pair<int, char>> arr;
    vi newarr;
    int ans;


    for (char c : data) {
        arr.push_back({idx_map[c], c});
    }
    
    sort(arr.begin(), arr.end());
    for (const auto& item : arr) {
        newarr.push_back(item.second);
    }


    for (int i = 0; i < newarr.size(); ++i) {
        if (i > 0 && newarr[i] != newarr[i-1]) {
            ans += 6 - (idx_map[newarr[i]] - idx_map[newarr[i-1]]);
        }
        else {
            ans += 6;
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