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
  int n, k;
  std::cin >> n >> k;
  std::vector<int> a(n), b(n);
  int m = k - 1;
  for (int i = 0; i < n; i++) {
    std::cin >> a[i];
    b[i] = a[i] % k;
    m = std::min(m, a[i]);
  }

  i64 sum = std::accumulate(b.begin(), b.end(), 0LL);
  std::sort(b.begin(), b.end());
  i64 ans = sum - 1LL * b[0] * n;

  for (int i = 0, j; i < n && b[i] < m; i = j) {
    j = i;
    while (j < n && b[j] == b[i]) {
      j++;
    }
    int t = (j == n ? m : std::min(m, b[j]));
    ans = std::min(ans, sum - 1LL * t * n + 1LL * k * j);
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
