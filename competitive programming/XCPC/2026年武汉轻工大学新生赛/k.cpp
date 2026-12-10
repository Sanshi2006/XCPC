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
  int n, s;
  std::cin >> n >> s;

  std::vector<int> a(n);
  for (int i = 0; i < n; i++) {
    std::cin >> a[i];
  }

  std::map<int, int> f;
  std::vector<int> L(n, -1);
  for (int i = 0, cur = 0, j = 0; i < n; i++) {
    f[a[i]]++;
    cur += (f[a[i]] == 1);
    while (cur >= s && j < i) {
      f[a[j]]--;
      cur -= (f[a[j]] == 0);
      if (cur < s) {
        f[a[j]]++;
        cur++;
        break;
      }
      j++;
    }
    if (cur == s) {
      L[i] = j;
    }
  }

  i64 ans = 0;
  for (int i = 0; i < n; i++) {
    // std::cout << L[i] << " \n"[i == n - 1];
    if (L[i] != -1) {
      ans += L[i] + 1;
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
