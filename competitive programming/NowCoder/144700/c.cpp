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

constexpr int dx[] = {-1, 1, 0, 0};
constexpr int dy[] = {0, 0, -1, 1};
void solve() {
  int n, m;
  std::cin >> n >> m;

  std::vector<std::string> a(n);
  int sx, sy, ex, ey;
  for (int i = 0; i < n; i++) {
    std::cin >> a[i];
    for (int j = 0; j < m; j++) {
      if (a[i][j] == 'S') {
        sx = i, sy = j;
        a[i][j] = '.';
      } else if (a[i][j] == 'E') {
        ex = i, ey = j;
        a[i][j] = '.';
      }
    }
  }
  // std::cerr << sx << " " << sy << " " << ex << " " << ey << std::endl;
  std::vector d(n, std::vector<std::vector<int>>(m, std::vector<int>(2, inf)));
  d[sx][sy][0] = 0;
  std::queue<std::array<int, 3>> que;
  que.push({sx, sy, 0});
  while (!que.empty()) {
    auto [x, y, cur] = que.front();
    que.pop();

    if (a[x][y] == '.' && d[x][y][cur ^ 1] > d[x][y][cur] + 1) {
      d[x][y][cur ^ 1] = d[x][y][cur] + 1;
      que.push({x, y, cur ^ 1});
    }
    // std::cerr << x << " " << y << " " << cur << std::endl;
    for (int i = 0; i < 4; i++) {
      int r = x + dx[i];
      int c = y + dy[i];
      if (r >= 0 && r < n && c >= 0 && c < m && a[r][c] != '#') {
        // std::cerr << x << " " << y << " " << cur << std::endl;
        int t = a[r][c] - '0';
        if ((a[r][c] == '.' || t == (cur ^ 1)) &&
            d[r][c][cur ^ 1] > d[x][y][cur] + 1) {
          d[r][c][cur ^ 1] = d[x][y][cur] + 1;
          que.push({r, c, cur ^ 1});
        }
      }
    }
  }
  if (d[ex][ey][0] == inf && d[ex][ey][1] == inf) {
    std::cout << "-1\n";
  } else {
    std::cout << std::min({d[ex][ey][0], d[ex][ey][1]}) << "\n";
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
