#include<bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;
using u128 = unsigned __int128;
using pii = std::pair<int,int>;
using pll = std::pair<i64,i64>;
using pli = std::pair<i64,int>;
using pil = std::pair<int,i64>;
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;
constexpr int inf = 0x3f3f3f3f;

constexpr int dx[] = {1, 1, -1, -1};
constexpr int dy[] = {-1, 1, 1, -1};
void solve(){
    int n = 8;
    std::vector<std::string>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    for(int i = 1; i < n - 1; i++){
        for(int j = 1; j < n - 1; j++){
            if(a[i][j] == '.'){
                continue;
            }
            bool ok = true;

            for(int k = 0; k < 4; k++){
                int r = i + dx[k], c = j + dy[k];

                if(a[r][c] == '.'){
                    ok = false;
                    break;
                }
            }

            if(ok){
                std::cout << i + 1 << " " << j + 1 << "\n";
                return;
            }
        }

    }
    assert(false);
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