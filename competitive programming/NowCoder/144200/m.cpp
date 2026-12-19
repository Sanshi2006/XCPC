#include <bits/stdc++.h>

using i64 = long long;
using u32 = unsigned;
using u64 = unsigned long long;
using i128 = __int128;
using u128 = unsigned __int128;
using pii = std::pair<int, int>;
using pll = std::pair<i64, i64>;
using pli = std::pair<i64, int>;
using pil = std::pair<int, i64>;
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fLL;
constexpr int inf = 0x3f3f3f3f;

constexpr int N = 1e5 + 10;
constexpr int mod = 998244353;
i64 fac[N];
i64 fac_inv[N];
i64 ksm(i64 a, i64 b) {
  a %= mod;
  i64 res = 1;
  while (b) {
    if (b & 1) {
      res = res * a % mod;
    }
    b >>= 1;
    a = a * a % mod;
  }
  return res;
}
void init() {
  fac[0] = fac[1] = 1;
  for (int i = 2; i < N; i++) {
    fac[i] = fac[i - 1] * i % mod;
  }
  fac_inv[N - 1] = ksm(fac[N - 1], mod - 2);
  for (int i = N - 2; i >= 0; i--) {
    fac_inv[i] = fac_inv[i + 1] * (i + 1) % mod;
  }
}
i64 binom(int x, int y) {
  if (y > x) {
    return 0LL;
  } else if (y == 0 || x == y) {
    return 1LL;
  }
  return fac[x] * fac_inv[x - y] % mod * fac_inv[y] % mod;
}
void solve() {
  init();
  int n;
  std::cin >> n;

  std::vector<i64> p(n);
  for (int i = 0; i < n; i++) {
    std::cin >> p[i];
  }
  for (int i = 0; i < n; i++) {
    int x;
    std::cin >> x;
    p[i] = p[i] * ksm(x, mod - 2) % mod;
  }

  i64 m = ksm(n, mod - 2);
  std::vector dp(2, std::vector<i64>(n + 1));
  dp[0][0] = (1 + mod - p[0]) % mod;
  dp[0][1] = p[0];
  dp[1][1] = m;

  for (int i = 1; i < n; i++) {
    i64 q = (1 - p[i] + mod) % mod;
    std::vector ndp(2, std::vector<i64>(n + 1));
    for (int j = 0; j <= n; j++) {
      ndp[0][j] = (ndp[0][j] + dp[0][j] * q % mod) % mod;
      ndp[1][j] = (ndp[1][j] + dp[1][j] * q % mod) % mod;
      if (j) {
        ndp[0][j] = (ndp[0][j] + dp[0][j - 1] * p[i] % mod) % mod;
        ndp[1][j] = (ndp[1][j] + dp[1][j - 1] * p[i] % mod) % mod;
        ndp[1][j] = (ndp[1][j] + dp[0][j - 1] * m % mod) % mod;
      }
    }
    dp = ndp;
  }
  for (int i = 0; i <= n; i++) {
    std::cout << dp[1][i] << " \n"[i == n];
  }
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int T = 1;
  // std::cin >> T;
  while (T--) {
    solve();
  }
  return 0;
}
/*

*/
