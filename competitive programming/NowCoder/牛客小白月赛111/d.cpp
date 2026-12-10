#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull = unsigned long long;
using ui = unsigned __int128;
using ii = __int128;


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector a(n + 1, vector<int>(m + 1, 0));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> a[i][j];
        }
    }
    vector dp(n + 1, vector<int>(m + 1, -1e5));
    dp[0][1] = 0;
    int t;
    cin >> t;
    while (t--) {
        int u, v, z;
        cin >> u >> v >> z;
        if (u == 1 && v == 1) {
            continue;
        }
        if (u + v - 2 >= z) {
            a[u][v] = -1e7;
        }
    }

    int ans = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]) + a[i][j];
            ans = max(ans, dp[i][j]);
        }
    }

    cout << ans << "\n";
    return 0;

}
