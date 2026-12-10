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

  std::vector<std::vector<int>> adj(n);
  for (int i = 1; i < n; i++) {
    int u, v;
    std::cin >> u >> v;
    u--, v--;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  std::vector<int> siz(n, 1), son(n);
  int cnt = 0;
  auto dfs1 = [&](auto &&self, int f, int u) -> void {
    for (auto c : adj[u]) {
      if (c == f) {
        continue;
      }
      son[u]++;
      self(self, u, c);
      siz[u] += siz[c];
    }
    if (siz[u] == 1) {
      cnt++;
    }
  };
  dfs1(dfs1, -1, 0);
  // for(int i = 0; i < n; i++){
  //     std::cout << son[i] << " \n"[i == n - 1];
  // }
  cnt += (son[0] == 1);
  int ans = cnt;
  auto dfs = [&](auto &&self, int f, int u) -> void {
    for (auto c : adj[u]) {
      if (c == f) {
        continue;
      }

      int tmp = cnt;
      if (adj[u].size() == 2 && n - siz[c] > 2) {
        tmp++;
      }
      if (adj[c].size() == 2 && siz[c] > 2) {
        tmp++;
      }
      ans = std::max(ans, tmp);
      self(self, u, c);
    }
  };
  dfs(dfs, -1, 0);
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
