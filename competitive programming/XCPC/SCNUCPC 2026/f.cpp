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
    int n, m;
    std::cin >> n >> m;
    std::vector<int>r(n), c(m);
    for(int i = 0; i < n; i++){
        std::cin >> r[i];
    }
    for(int j = 0; j < m; j++){
        std::cin >> c[j];
    }

    std::vector a(n, std::vector<int>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            a[i][j] = std::min(r[i], c[j]);
        }
    }

    for(int i = 0; i < n; i++){
        int mx = *std::max_element(a[i].begin(), a[i].end());
        if(mx != r[i]){
            std::cout << "No\n";
            return;
        }
    }

    for(int j = 0; j < m; j++){
        int mx = 0;
        for(int i = 0; i < n; i++){
            mx = std::max(mx, a[i][j]);
        }
        if(mx != c[j]){
            std::cout << "No\n";
            return;
        }
    }

    std::cout << "Yes\n";
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            std::cout << a[i][j] << " \n"[j == m - 1];
        }
    }
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
#endif  

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  