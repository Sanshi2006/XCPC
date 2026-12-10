#include <algorithm>
#include <bitset>
#include <cmath>
#include <deque>
#include <iostream>
#include <list>
#include <map>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <vector>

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

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int t[] = {1, 3, 7, 11};
  int n, k;
  std::cin >> n >> k;
  std::map<int, int> f;

  for (int i = 0; i < n; i++) {
    int x;
    std::cin >> x;
    for (auto c : t) {
      f[x + c]++;
    }
  }

  int ans = 0;
  for (auto c : f) {
    if (c.second >= k) {
      ans++;
    }
  }
  std::cout << ans << "\n";
  return 0;
}
/*

*/
