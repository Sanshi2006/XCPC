#include <bits/stdc++.h>
#include <numeric>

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
  std::vector<int> a(n), b(n);
  for (int i = 0; i < n; i++) {
    std::cin >> a[i];
  }
  for (int i = 0; i < n; i++) {
    std::cin >> b[i];
  }

  i64 ans = 0;
  std::vector<int> stk;
  for (int i = 0; i < n; i++) {
    while (!stk.empty() && a[stk.back()] < a[i]) {
      stk.pop_back();
    }

    if (a[i] == b[i]) {
      ans += 1LL * (n - i) * (stk.empty() ? i + 1 : i - stk.back());
    }
    if (!stk.empty()) {
      int lo = 0, hi = stk.size() - 1, res = -1;
      while (lo <= hi) {
        int mid = lo + hi >> 1;
        if (a[stk[mid]] >= b[i]) {
          res = stk[mid];
          lo = mid + 1;
        } else {
          hi = mid - 1;
        }
      }
      if (res != -1) {
        ans += 1LL * (res + 1) * (n - i);
      }
    }
    stk.push_back(i);
    // std::cerr << ans << std::endl;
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
