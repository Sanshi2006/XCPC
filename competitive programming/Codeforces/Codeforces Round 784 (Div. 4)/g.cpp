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
    std::cin >> n >> m;
    std::vector<std::string>s(n);
    for(int i = 0; i < n; i++){
        std::cin >> s[i];
    }
    for(int i = n - 2; i >= 0; i--){
        for(int j = 0; j < m; j++){
            if(s[i][j] == '*'){
                int r = i;
                while(r + 1 < n && s[r + 1][j] == '.'){
                    r++;
                }
                if(r > i && s[r][j] == '.'){
                    s[r][j] = '*';
                    s[i][j] = '.';
                }
            }
        }
    }
    for(int i = 0; i < n; i++){
        std::cout << s[i] << "\n";
    }
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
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