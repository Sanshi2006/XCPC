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

constexpr int dx[] = {1, -1, 0, 0};
constexpr int dy[] = {0, 0, -1, 1};
void solve() {
  int n;
  std::cin >> n;

  std::vector h(n, std::vector<int>(n));
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      std::cin >> h[i][j];
    }
  }

  std::vector dis(n, std::vector<int>(n, inf));
  std::queue<pii> que;
  for (int i = 0; i < n; i++) {
    que.push({0, i});
    que.push({n - 1, i});
    que.push({i, 0});
    que.push({i, n - 1});
    dis[0][i] = dis[n - 1][i] = dis[i][0] = dis[i][n - 1] = 1;
  }

  while (!que.empty()) {
    auto [x, y] = que.front();
    que.pop();

    for (int i = 0; i < 4; i++) {
      int r = x + dx[i];
      int c = y + dy[i];
      if (r >= 0 && r < n && c >= 0 && c < n && h[r][c] > h[x][y] &&
          dis[r][c] > dis[x][y] + 1) {
        dis[r][c] = dis[x][y] + 1;
        que.push({r, c});
      }
    }
  }

  int x = -1, y = inf;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      if (dis[i][j] != inf) {
        if (h[i][j] > x) {
          x = h[i][j], y = dis[i][j];
        } else if (h[i][j] == x) {
          y = std::min(y, dis[i][j]);
        }
      }
    }
  }
  std::cout << x << " " << y << "\n";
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
