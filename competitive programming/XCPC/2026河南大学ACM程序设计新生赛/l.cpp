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
  std::vector<int> a(n);
  std::iota(a.begin(), a.end(), 1);
  if (n % 4 == 0) {
    for (int i = 3; i < n; i += 4) {
      std::swap(a[i], a[i - 1]);
    }
  } else if (n % 4 == 1) {
    for (int i = 4; i < n; i += 4) {
      std::swap(a[i], a[i - 1]);
    }
  } else if (n % 4 == 2) {
    for (int i = 5; i < n; i += 4) {
      std::swap(a[i], a[i - 1]);
    }
  } else {
    for (int i = 3; i < n - 3; i += 4) {
      std::swap(a[i], a[i - 1]);
    }
    std::swap(a[n - 3], a[n - 1]);
    std::swap(a[n - 1], a[n - 2]);
  }
  for (int i = 0; i < n; i++) {
    std::cout << a[i] << " \n"[i == n - 1];
  }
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
