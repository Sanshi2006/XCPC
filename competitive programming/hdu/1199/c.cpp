#include<bits/stdc++.h>

using i64 = long long;
using u32 = unsigned;
using u64 = unsigned long long;
using i128 = __int128;
using u128 = unsigned __int128;
using pii = std::pair<int,int>;
using pll = std::pair<i64,i64>;
using pli = std::pair<i64,int>;
using pil = std::pair<int,i64>;
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;
constexpr int inf = 0x3f3f3f3f;

std::map<pii, int>id;
std::vector<std::vector<pii>>pp;
void init(){
    id[{1, 1}] = 0;
    id[{1, 2}] = 1;
    id[{1, 3}] = 2;
    id[{2, 2}] = 3;
    id[{2, 3}] = 4;
    id[{3, 3}] = 5;
    std::vector<pii>p;
    std::vector g(3, std::vector<int>(3));
    auto dfs = [&](auto &&self, int r, int c) -> void {
        if(c >= 3){
            self(self, r + 1, 0);
        }
    
        if(r >= 3){
            pp.push_back(p);
            std::sort(pp.back().begin(), pp.back().end());
            return;
        }
    
        if(g[r][c]){
            self(self, r, c + 1);
        }
        auto check = [&](int sr, int sc, int er, int ec){
            for(int i = sr; i <= er; i++){
                for(int j = sc; j <= ec; j++){
                    if(g[i][j]){
                        return false;
                    }
                }
            }
            return true;
        };
        for(int i = 1; r + i - 1 < 3; i++){
            for(int j = 1; c + j - 1 < 3; j++){
                if(check(r, c, r + i - 1, c + j - 1)){
                    for(int ii = r; ii <= r + i - 1; ii++){
                        for(int jj = c; jj <= c + j - 1; jj++){
                            g[ii][jj] = 1;
                        }
                    }
                    p.push_back(std::minmax(i, j));
                    self(self, r, c + 1);
                    p.pop_back();
                    for(int ii = r; ii <= r + i - 1; ii++){
                        for(int jj = c; jj <= c + j - 1; jj++){
                            g[ii][jj] = 0;
                        }
                    }
                }
            }
        }
    };
    dfs(dfs, 0, 0);
    std::sort(pp.begin(), pp.end());
    pp.erase(std::unique(pp.begin(), pp.end()), pp.end());
}
void solve(){
    int n;
    std::cin >> n;
    std::vector<int>a(n), b(n), v(n);
    std::vector<std::vector<int>>cc(6);
    for(int i = 0; i < n; i++){
        std::cin >> a[i] >> b[i] >> v[i];
        cc[id[{std::minmax(a[i], b[i])}]].push_back(i);
    }
    for(int i = 0; i < 6; i++){
        std::sort(cc[i].begin(), cc[i].end(), [&](const int &x, const int &y){
            return v[x] > v[y];
        });
    }

    i64 ans = 0;
    std::vector<int>vis;
    for(auto ee : pp){
        i64 sum = 0;
        vis.assign(n, 0);
        for(auto [x, y] : ee){
            for(auto e : cc[id[{x, y}]]){
                if(!vis[e]){
                    vis[e] = 1;
                    sum += v[e];
                    break;
                }
            }
        }
        ans = std::max(ans, sum);
    }
    
    std::cout << ans << '\n';
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int size(256<<20);  // 256M
    __asm__ ( "movq %0, %%rsp\n"::"r"((char*)malloc(size)+size));
    int T = 1;
    std::cin >> T;
    init();
    while(T--){
        solve();
    }
    exit(0);
}   
/* 

*/  