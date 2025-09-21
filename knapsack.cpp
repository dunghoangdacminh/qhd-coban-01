#include <bits/stdc++.h>
using namespace std;

#define int long long
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pb push_back
#define ff first
#define ss second
#define filename "knapsack"
const int maxn = 25;
int w[maxn];
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // freopen(filename".inp", "r", stdin);
    // freopen(filename".out", "w", stdout);

    int t = 1;
    // cin >> t;
    while(t--) {
        int n, sum = 0, cnt = 0; cin >> n;
        for (int i = 1; i <= n; i++) {
            cin >> w[i];
            sum += w[i];
        }
        vector<int>dp(sum+1, 0);
        dp[0] = 1;
        for (int i = 1; i <= n; i++) {
            for (int s = sum; s >= w[i]; s--){
                if(dp[s-w[i]]){
                    dp[s]=1;
                }
            }
        }
        for (int s = 1; s <= sum; s++) {
            if (dp[s]) cnt++;
        }
        cout<<cnt<<"\n";
        for (int s = 1; s <= sum; s++) {
            if (dp[s]) cout<<s<<" ";
        }
    }
    return 0;
}