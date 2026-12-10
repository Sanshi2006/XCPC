#include<bits/stdc++.h>

using i64 = long long;
using u32 = unsigned;
using i128 = __int128;
using pii = std::pair<int, int>;
using pll = std::pair<i64, i64>;
using pil = std::pair<int, i64>;
using pli = std::pair<i64, int>;
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;
constexpr int inf = 0x3f3f3f3f;

void solve(){
    int n;
    std::cin >> n;
    std::vector<int>f(n);
    for(int i = 0; i < n; i++){
        std::cin >> f[i];
    }

    std::vector<std::vector<int>>adj(n);
    for(int i = 1; i < n; i++){
        int u, v;
        std::cin >> u >> v;
        u--, v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    std::vector<i64>ans(n, INF), sum(n);
    std::vector<int>siz(n, 1);

    auto dfs = [&](auto &&self, int fa, int u) -> void {
        sum[u] = f[u];
        if(fa != -1 && adj[u].size() == 1){
            ans[u] = f[u];
            return;
        }

        bool ok = true;
        i64 mn = INF;
        std::vector<pli>tmp;
        for(auto c : adj[u]){
            if(c == fa){
                continue;
            }
            self(self, u, c);
            siz[u] += siz[c];
            mn = std::min(mn, ans[c]);
            ans[u] = std::min(ans[u], mn);
            sum[u] += sum[c];
            tmp.push_back({sum[c], siz[c]});
            if(ans[c] > f[u]){
                ok = false;
            }
        }

        if(ok){
            return;
        }

        std::sort(tmp.begin(), tmp.end(), std::greater<>());
        i64 lo = f[u], hi = mn;
        auto check = [&](i64 x){
            i64 cur = f[u];
            for(auto [p, q] : tmp){
                cur += p - x * q;
                if(cur >= x){
                    return true;
                } 
            }
            return false;
        };
        while(lo <= hi){
            i64 mid = lo + hi >> 1;
            if(check(mid)){
                ans[u] = mid;
                lo = mid + 1;
            }else{
                hi = mid - 1;
            }
        }

    };

    dfs(dfs, -1, 0);
    for(int i = 0; i < n; i++){
        assert(ans[i] != INF);
        std::cout << ans[i] << " \n"[i == n - 1];
    }
}

int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int size(256 << 20);
    __asm__ ( "movq %0, %%rsp\n"::"r"((char*)malloc(size)+size)); 
#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
#endif

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    exit(0);
}
/*

*/