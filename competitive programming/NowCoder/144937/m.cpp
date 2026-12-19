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
  // constexpr int N = 100;
  // std::vector<int>a(N + 1);
  // a[0] = 1, a[1] = 0;
  // for(int i = 2; i <= N; i++){
  //     a[i] = i - a[a[i - 1]];
  // }
  // for(int i = 0; i <= N; i++){
  //     std::cout << i << " " << a[i] << "\n";
  // }
  i64 n;
  std::cin >> n;
  if (n == 1) {
    std::cout << 0 << "\n";
  } else if (n & 1) {
    std::cout << n << "\n";
  } else {
    std::cout << 1 << "\n";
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
