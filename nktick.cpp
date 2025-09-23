#include <bits/stdc++.h>
using namespace std;

#define int long long
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pb push_back
#define ff first
#define ss second
#define filename "nktick"

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // freopen(filename".inp", "r", stdin);
    // freopen(filename".out", "w", stdout);

    int t = 1;
    // cin >> t;
    while(t--) {
        int n; cin >> n;
        vector<int> t(n+1), r(n);
        for (int i = 1; i <= n; i++) cin >> t[i];
        for (int i = 1; i < n; i++) cin >> r[i];
        vector<int> dp(n+1, 1e18);
        dp[0] = 0;
        dp[1] = t[1];
        for (int i = 2; i <= n; i++) {
            dp[i] = min(dp[i-1] + t[i], dp[i-2] + r[i-1]);
        }
        cout << dp[n] << "\n";
    }
    return 0;
}