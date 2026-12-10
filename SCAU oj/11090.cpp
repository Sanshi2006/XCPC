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

void solve(){
    int n, m;
    std::string s;
    std::cin >> n >> m >> s;
    s = " " + s;
    std::vector<std::vector<i64>>num(n + 1, std::vector<i64>(n + 1));
    for(int i = 1; i <= n; i++){
        i64 cur = 0;
        for(int j = i; j <= n; j++){
            cur = cur * 10 + (s[j] - '0');
            num[i][j] = cur;
        }
    }
    std::vector<std::vector<i64>>dp1(n + 1, std::vector<i64>(m + 1, 0));
    std::vector<std::vector<i64>>dp2(n + 1, std::vector<i64>(m + 1, INF));
    dp1[0][0] = 1, dp2[0][0] = 0;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= std::min(m, i); j++){
            for(int k = 0; k < i; k++){
                dp1[i][j] = std::max(dp1[i][j], dp1[k][j - 1] * num[k + 1][i]);
                dp2[i][j] = std::min(dp2[i][j], dp2[k][j - 1] + num[k + 1][i]);
            }
        }
    }
    std::cout << dp1[n][m] << " " << dp2[n][m] << "\n";
    std::vector<i64>path1, path2;
    int inx = n, x = m;
    while(x){
        int nxt;
        for(int i = x - 1; i < inx; i++){
            if(dp1[i][x - 1] * num[i + 1][inx] == dp1[inx][x]){
                nxt = i;
                break;
            }
        }
        path1.push_back(num[nxt + 1][inx]);
        inx = nxt, x--;
    }
    std::reverse(path1.begin(), path1.end());

    inx = n, x = m;
    while(x){
        int nxt;
        for(int i = x - 1; i < inx; i++){
            if(dp2[i][x - 1] + num[i + 1][inx] == dp2[inx][x]){
                nxt = i;
                break;
            }
        }
        path2.push_back(num[nxt + 1][inx]);
        inx = nxt, x--;
    }
    std::reverse(path2.begin(), path2.end());
    for(int i = 0; i < m; i++){
        std::cout << path1[i] << "*="[i == m - 1];
    }
    std::cout << dp1[n][m] << "\n";

    for(int i = 0; i < m; i++){
        std::cout << path2[i] << "+="[i == m - 1];
    }
    std::cout << dp2[n][m] << "\n";
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  