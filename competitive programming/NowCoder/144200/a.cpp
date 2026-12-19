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
  int n;
  std::cin >> n;
  if (n == 2026) {
    std::cout << "0\n";
    return;
  }

  i64 ans = 0;
  for (int i = n; i < 2026; i++) {
    int x = 365;
    if (i % 400 == 0) {
      x++;
    } else if (i % 4 == 0 && i % 100) {
      x++;
    }
    ans += x;
  }
  std::cout << ans << '\n';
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
