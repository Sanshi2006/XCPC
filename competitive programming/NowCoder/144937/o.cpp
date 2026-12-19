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

struct dat {
  std::string name;
  int id;
  std::string res;
  dat() = default;
  dat(std::string x, int idd, std::string res) : name(x), id(idd), res(res) {}
};
void solve() {
  int n, kk;
  std::cin >> n >> kk;

  std::vector<dat> a(n);
  for (int i = 0; i < n; i++) {
    std::string x, y;
    char c;
    std::cin >> x >> c >> y;
    a[i] = dat(x, c - 'A', y);
  }
  std::sort(a.begin(), a.end(), [&](const dat &x, const dat &y) {
    if (x.name == y.name) {
      return x.id < y.id;
    } else {
      return x.name < y.name;
    }
  });
  std::vector<std::string> ans;
  for (int i = 0, j; i < n; i = j) {
    j = i;
    int cnt = 0;
    while (j < n && a[j].name == a[i].name) {
      int k = j;
      bool f = false;
      while (k < n && a[k].name == a[i].name && a[k].id == a[j].id) {
        if (a[k].res == "AC") {
          f = true;
        }
        k++;
      }
      cnt += f;
      j = k;
    }
    if (cnt >= kk) {
      ans.push_back(a[i].name);
    }
  }
  if (ans.empty()) {
    std::cout << "And Then There Were None.\n";
  } else {
    for (auto c : ans) {
      std::cout << c << "\n";
    }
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
