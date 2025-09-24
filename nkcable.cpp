#include <bits/stdc++.h>
using namespace std;

#define int long long
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pb push_back
#define ff first
#define ss second
#define filename "nkcable"
const int maxn = 25005;
int inf = 1e18;
int dp[maxn], d[maxn];
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // freopen(filename".inp", "r", stdin);
    // freopen(filename".out", "w", stdout);

    int t = 1;
    // cin >> t;
    while(t--) {
        int n; cin >> n;
        for(int i =1;i<n;i++){cin>> d[i];};
        d[n]=inf;
        dp[0]=0;
        dp[1]=d[1];
        for(int i =2; i<=n; i++){
            dp[i]=min(dp[i-2]+d[i-1],dp[i-1]+d[i]);
        }
        cout<<dp[n]<<"\n";
    }
    return 0;
}