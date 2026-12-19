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
  std::vector<int> a(3);
  for (int i = 0; i < 3; i++) {
    std::cin >> a[i];
  }
  std::sort(a.begin(), a.end());

  i64 ans = a[2] - a[1];
  if (2 * a[1] > a[2]) {
    ans = std::min(ans, 1LL * a[1] - a[0]);
  } else {
    i64 cur = a[1] - a[0];
    ans = std::min(ans, a[2] - 2 * a[1] + 1 + cur);
    ans = std::min(ans, cur + 2 * (a[2] / 2 + 1 - a[1]));
  }
  std::cout << ans << "\n";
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
