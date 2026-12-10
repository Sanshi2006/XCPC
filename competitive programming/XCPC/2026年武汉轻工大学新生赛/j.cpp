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

struct DSU {
  std::vector<int> f, siz;
  DSU() {};
  DSU(int n) { init(n); }

  void init(int n) {
    f.resize(n + 1);
    std::iota(f.begin(), f.end(), 0);
    siz.assign(n + 1, 1);
  }

  int find(int u) {
    while (u != f[u]) {
      u = f[u] = f[f[u]];
    }
    return u;
  }

  bool same(int u, int v) { return find(u) == find(v); }

  bool merge(int u, int v) {
    u = find(u);
    v = find(v);
    if (u == v) {
      return false;
    }
    f[v] = u;
    siz[u] += siz[v];
    return true;
  }

  int size(int x) { return siz[find(x)]; }
};
void solve() {
  int n, m, q;
  std::cin >> n >> m >> q;
  std::vector<int> w(n);
  for (int i = 0; i < n; i++) {
    std::cin >> w[i];
  }
  std::vector<pii> adj(m);
  for (int i = 0; i < m; i++) {
    int x, y;
    std::cin >> x >> y;
    x--, y--;
    adj[i] = {x, y};
  }
  std::vector<int> vis(m);
  std::vector<std::array<int, 3>> qry(q);
  int t = 0;
  for (int i = 0; i < q; i++) {
    std::cin >> qry[i][0];
    if (qry[i][0] == 1) {
      int id;
      std::cin >> id;
      id--;
      vis[id] = 1;
      qry[i][1] = id;
    } else {
      int u, v;
      std::cin >> u >> v;
      u--, v--;
      qry[i][1] = u, qry[i][2] = v;
      t++;
    }
  }

  DSU dsu(n);
  std::vector<int> mn(n, inf);
  for (int i = 0; i < n; i++) {
    mn[i] = w[i];
  }
  for (int i = 0; i < m; i++) {
    if (!vis[i]) {
      auto [u, v] = adj[i];
      int minn = std::min(mn[dsu.find(u)], mn[dsu.find(v)]);
      dsu.merge(u, v);
      mn[dsu.find(u)] = minn;
    }
  }

  std::vector<int> ans(t);
  ;
  for (int i = q - 1, j = t - 1; i >= 0 && j >= 0; i--) {
    int op = qry[i][0];
    if (op == 1) {
      int id = qry[i][1];
      auto [u, v] = adj[id];
      int minn = std::min(mn[dsu.find(u)], mn[dsu.find(v)]);
      dsu.merge(u, v);
      mn[dsu.find(u)] = minn;
    } else {
      int u = qry[i][1], v = qry[i][2];
      if (dsu.same(u, v)) {
        ans[j--] = 0;
      } else {
        ans[j--] = mn[dsu.find(v)];
      }
    }
  }
  for (int i = 0; i < t; i++) {
    std::cout << ans[i] << "\n";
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
