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
    int n, m, k;
    std::cin >> n >> m >> k;
    std::vector a(n, std::vector<int>(m));
    std::vector<std::array<int, 3>>b(n * m);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            std::cin >> a[i][j];
            b[i * n + j] = {a[i][j], i, j};
        }
    }

    std::vector<int>visr(n), visc(m);
    std::sort(b.begin(), b.end(), std::greater<>());

    for(int i = 0, j = 0; i < k; j++){  
        auto [w, r, c] = b[j];
        if(visr[r] || visc[c]){
            continue;
        }

        visr[r] = visc[c] = 1;
        i++;
    }

    for(int i = 0; i < n; i++){
        bool ok = false;
        int lst = -1;
        for(int j = 0; j < m; j++){
            if(!visr[i] && !visc[j]){
                ok = true;
                if(lst != -1){
                    std::cout << " ";
                }
                std::cout << a[i][j];
                lst = 0;
            }
        }
        if(ok){
            std::cout << "\n";
        }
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