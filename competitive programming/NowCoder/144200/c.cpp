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

template <typename T> struct Fenwick {
  std::vector<T> a;
  int n;

  Fenwick(int n_ = 0) {
    n = n_ + 1;
    init();
  }

  void init() { a.assign(n, T{}); }

  void add(int pos, T k) {
    for (int i = pos; i < n; i += i & -i) {
      a[i] += k;
    }
  }

  T sum(int pos) {
    T ans{};
    for (int i = pos; i; i -= i & -i) {
      ans += a[i];
    }
    return ans;
  }

  T rangesum(int l, int r) {
    if (!l) {
      return sum(r);
    } else {
      return sum(r) - sum(l - 1);
    }
  }

  int kth(T k) {
    int x = 0;
    for (int i = 1 << std::__lg(n - 1); i; i >>= 1) {
      if (x + i < n && a[x + i] < k) {
        k -= a[x + i];
        x += i;
      }
    }
    return x + 1;
  }
};
void solve() {
  int q;
  std::cin >> q;
  std::vector<std::array<i64, 2>> a(q);
  std::vector<i64> b(q);
  for (int i = 0; i < q; i++) {
    for (int j = 0; j < 2; j++) {
      std::cin >> a[i][j];
    }
    if (a[i][0] != 3) {
      b.push_back(a[i][1]);
    }
  }
  std::sort(b.begin(), b.end());
  b.erase(std::unique(b.begin(), b.end()));
  std::unordered_map<i64, int> f;
  for (int i = 0; i < b.size(); i++) {
    f[b[i]] = i + 1;
  }

  int n = b.size();
  Fenwick<i64> fen(n), fen2(n);
  for (int i = 0; i < q; i++) {
    auto [x, y] = a[i];
    if (x == 1) {
      fen.add(f[y], y);
      fen2.add(f[y], 1);
    } else if (x == 2) {
      fen.add(f[y], -y);
      fen2.add(f[y], -1);
    } else {
      int lo = 1, hi = n, inx = -1;
      while (lo <= hi) {
        int mid = lo + hi >> 1;
        if (fen.sum(mid) <= y) {
          inx = mid;
          lo = mid + 1;
        } else {
          hi = mid - 1;
        }
      }
      if (inx == -1) {
        std::cout << 0 << "\n";
        continue;
      }
      i64 ans = fen2.sum(inx);
      if (inx + 1 <= n) {
        i64 lft = y - fen.sum(inx);
        ans += lft / b[inx];
      }
      std::cout << ans << "\n";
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
