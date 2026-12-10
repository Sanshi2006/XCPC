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

  std::vector<i64> a(n);

  std::priority_queue<int, std::vector<int>, std::greater<>> que1;
  std::multiset<int> st;

  for (int i = 0; i < n; i++) {
    int x;
    std::cin >> x;
    if (x > 0) {
      que1.push(x);
    } else {
      st.insert(-x);
    }
  }

  i64 cur = 0;
  for (int i = 0; i < n; i++) {
    if (!st.empty()) {
      auto it = st.upper_bound(cur);
      if (it == st.begin()) {
        if (que1.empty()) {
          std::cout << "-1\n";
          return;
        }
        a[i] = cur + que1.top();
        que1.pop();
      } else {
        if (it == st.end()) {
          std::advance(it, -1);
        }
        while (it != st.begin() && (*it) >= cur) {
          std::advance(it, -1);
        }

        if (cur == *it) {
          if (que1.empty()) {
            std::cout << "-1\n";
            return;
          } else {
            a[i] = cur + que1.top();
            que1.pop();
          }
        } else {
          a[i] = cur - (*it);
          st.erase(it);
        }
      }
    } else {
      a[i] = cur + que1.top();
      que1.pop();
    }
    cur = a[i];
    // std::cerr << a[i] << std::endl;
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
