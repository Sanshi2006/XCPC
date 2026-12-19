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
  int s, n;
  std::cin >> s >> n;
  std::vector<int> a(n);
  for (int i = 0; i < n; i++) {
    std::cin >> a[i];
  }
  std::sort(a.begin(), a.end());
  if (s == 0) {
    std::cout << 0 << "\n";
    return;
  }

  i64 lo = 1, hi = 1LL * a.back() * s, ans = INF;

  auto check = [&](i64 mid) {
    i64 sum = 0;
    for (int i = 0; i < n; i++) {
      sum += mid / a[i];
    }
    return sum >= s;
  };
  while (lo <= hi) {
    i64 mid = lo + hi >> 1;
    if (check(mid)) {
      hi = mid - 1;
      ans = std::min(ans, mid);
    } else {
      lo = mid + 1;
    }
  }
  std::cout << ans << "\n";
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
