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
    int n = 9;
    std::vector<std::vector<int>>a(n, std::vector<int>(n));

    bool ok = true;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            std::cin >> a[i][j];

            if(a[i][j] <= 0 || a[i][j] > 9){
                ok = false;
            }
        }
    }

    if(!ok){
        std::cout << "0\n";
        return;
    }
    std::vector<int>vis;

    for(int i = 0; i < n; i++){
        vis.assign(10, 0);
        for(int j = 0; j < n; j++){
            vis[a[i][j]]++;
            if(vis[a[i][j]] > 1){
                std::cout << "0\n";
                return;
            }
        }
    }

    for(int i = 0; i < n; i++){
        vis.assign(10, 0);
        for(int j = 0; j < n; j++){
            vis[a[j][i]]++;
            if(vis[a[j][i]] > 1){
                std::cout << "0\n";
                return;
            }
        }
    }

    for(int i = 0; i < n; i += 3){
        for(int j = 0; j < n; j += 3){
            vis.assign(10, 0);
            for(int ii = 0; ii < 3; ii++){
                for(int jj = 0; jj < 3; jj++){
                    vis[a[i + ii][j + jj]]++;
                    if(vis[a[i + ii][j + jj]] > 1){
                        std::cout << "0\n";
                        return;
                    }
                }
            }
        }
    }
    std::cout << "1\n";
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  