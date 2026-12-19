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

void solve() {
  int g;
  double x;
  std::cin >> g >> x;
  double ans;
  if (g == 4) {
    ans = 0.91 * std::log(x) - 0.21 * x * x + 0.97 * x + 1.39;
  } else if (g == 5) {
    ans = 1.09 * std::log(x) - 0.27 * x * x + 1.04 * x + 1.67;
  } else {
    ans = 0.66 * std::log(x) - 0.21 * x * x + 1.14 * x + 0.97;
  }
  std::cout << std::fixed << std::setprecision(2) << ans << "\n";
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int T = 1;
  std::cin >> T;
  while (T--) {
    solve();
  }
  return 0;
}
/*

*/
