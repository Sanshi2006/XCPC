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

constexpr int N = 5000;
constexpr int m = 1000;
void solve() {
  int n;
  std::cin >> n;

  std::vector<std::array<int, 3>> a(n);
  for (int i = 0; i < n; i++) {
    int x, y, r;
    std::cin >> x >> y >> r;
    a[i] = {x, y, r};
  }

  int q;
  std::cin >> q;
  while (q--) {
    int x, y;
    std::cin >> x >> y;

    int cnt = 0;
    for (int i = 0; i < n; i++) {
      auto [c, d, r] = a[i];
      if ((c - x) * (c - x) + (d - y) * (d - y) <= r * r) {
        cnt++;
      }
    }
    std::cout << (cnt % 2 ? "Yes\n" : "No\n");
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
