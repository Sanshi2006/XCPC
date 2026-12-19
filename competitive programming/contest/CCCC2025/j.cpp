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

void solve(){
    int n;
    std::cin >> n;
    constexpr int N = 2e6 + 1;
    std::vector<std::vector<int>>a(2);
    std::vector<int>f(N);
    for(int i = 0; i < n; i++){
        int x, y;
        std::cin >> x >> y;
        if(y < 2){
            a[y].push_back(x);
        }else{
            f[x + 1000000] = 1;
        }
    }
    for(int i = 0; i < 2; i++){
        if(!a[i].empty()){
            std::sort(a[i].begin(), a[i].end());
            a[i].erase(std::unique(a[i].begin(), a[i].end()), a[i].end());
        }
    }

    std::vector<std::array<int, 3>>res;
    for(int i = 0; i < a[0].size(); i++){
        for(int j = 0; j < a[1].size(); j++){
            if(a[1][j] < a[0][i]){
                int dis = a[0][i] - a[1][j];
                if(a[1][j] - dis + 1000000 >= 0 && a[1][j] - dis + 1000000 < N){
                    if(f[a[1][j] - dis + 1000000]){
                        res.push_back({a[0][i], a[1][j], a[1][j] - dis});
                    }
                }
            }else{
                int dis = a[1][j] - a[0][i];
                if(a[1][j] + dis + 1000000 >= 0 && a[1][j] + dis + 1000000 < N){
                    if(f[a[1][j] + dis + 1000000]){
                        res.push_back({a[0][i], a[1][j], a[1][j] + dis});
                    }
                }
            }
        }
    }

    if(res.empty()){
        std::cout << "-1\n";
        return;
    }

    std::sort(res.begin(), res.end(), [&](const std::array<int, 3> &x, const std::array<int, 3> &y){
        if(x[1] == y[1]){
            return x[0] < y[0];
        }else{
            return x[1] < y[1];
        }
    });

    res.erase(std::unique(res.begin(), res.end()), res.end());
    for(int i = 0; i < res.size(); i++){
        auto [x, y, z] = res[i];
        std::cout << "[" << x << ", " << 0 << "] ";
        std::cout << "[" << y << ", " << 1 << "] ";
        std::cout << "[" << z << ", " << 2 << "]\n";
    }
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  