#include <algorithm>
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
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;
constexpr int inf = 0x3f3f3f3f;

void solve() {
  int n, m;
  std::cin >> n >> m;

  std::vector<i64> a(n);
  i64 sum = 0;
  for (int i = 0; i < n; i++) {
    std::cin >> a[i];
    sum += a[i];
  }

  std::vector<i64> dp1(n), dp2(n), d(n);
  while (m--) {
    i64 k;
    std::cin >> k;
    for (int i = 0; i < n; i++) {
      d[i] = (a[i] ^ k) - a[i];
      // std::cout << (a[i] ^ k) << " \n"[i == n - 1];
      if (i == 0) {
        dp1[i] = dp2[i] = d[i];
      } else {
        dp1[i] = std::max(d[i], dp1[i - 1] + d[i]);
        dp2[i] = std::min(d[i], dp2[i - 1] + d[i]);
      }
    }
    i64 x = *std::max_element(dp1.begin(), dp1.end());
    i64 y = *std::min_element(dp2.begin(), dp2.end());
    if (x == -INF) {
      x = 0;
    }
    if (y == INF) {
      y = 0;
    }
    std::cout << sum + y << " " << sum + x << "\n";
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
