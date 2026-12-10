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

constexpr int N = 2e5 + 10;
constexpr int mod = 1e9 + 7;
i64 fac[N];
i64 inv[N];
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
  inv[N - 1] = ksm(fac[N - 1], mod - 2);
  for (int i = N - 2; i >= 0; i--) {
    inv[i] = inv[i + 1] * (i + 1) % mod;
  }
}
i64 binom(int x, int y) {
  if (y > x) {
    return 0LL;
  } else if (y == x || y == 0) {
    return 1LL;
  }
  return fac[x] * inv[x - y] % mod * inv[y] % mod;
}
void solve() {
  int n;
  std::cin >> n;
  std::vector<int> a(2 * n);
  for (int i = 0; i < 2 * n; i++) {
    std::cin >> a[i];
  }

  i64 ans = 1;
  for (int i = 0, x = 0, y = n, pre = n; i < 2 * n; i++) {
    if (a[i] == pre - 1) {
      if (x == 0) {
        ans = 0;
        break;
      }
      ans = ans * binom(x, 1) % mod;
      x--;
    } else if (a[i] == pre) {
      ans = ans * binom(y, 1) % mod;
      y--, x++;
    } else {
      ans = 0;
      break;
    }
    pre = a[i];
  }
  std::cout << ans << "\n";
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int T = 1;
  std::cin >> T;
  init();
  while (T--) {
    solve();
  }
  return 0;
}
/*

*/
