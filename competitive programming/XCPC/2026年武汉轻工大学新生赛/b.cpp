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
  std::vector<int> a(8);
  std::vector<std::vector<int>> b(3);
  for (int i = 0; i < 8; i++) {
    char c;
    std::cin >> c;
    a[i] = (c - 'A');
  }
  for (int i = 0; i < 3; i++) {
    std::string s;
    std::cin >> s;
    for (auto c : s) {
      b[i].push_back(c - 'A');
    }
  }

  int ans = 0;
  for (int i = 0; i < 8; i++) {
    char c;
    std::cin >> c;
    int x = c - 'A';
    ans += (x == a[i] ? 5 : 0);
  }
  for (int i = 0; i < 3; i++) {
    std::string s;
    std::cin >> s;
    int x = s.size(), y = b[i].size();
    if (x > y) {
      continue;
    }
    bool ok = true;
    for (auto c : s) {
      int t = c - 'A';
      bool f = false;
      for (auto cc : b[i]) {
        if (t == cc) {
          f = true;
          break;
        }
      }
      ok &= f;
    }
    if (!ok) {
      continue;
    }
    if (x == y) {
      ans += 6;
    } else {
      ans += 6 / y * x;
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
