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
    int n;
    std::cin >> n;
    std::vector<int>a(n + 1);
    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
    }

    std::map<int, int>pos;
    std::vector<int>dp(n + 1), start(n + 1);

    for(int i = 1; i <= n; i++){
        int lst = pos[a[i]];

        if(lst){    
            dp[i] = dp[lst] + 1 - (i - lst - 1);
            start[i] = start[lst];
        }

        if(1 > dp[i]){
            dp[i] = 1;
            start[i] = i;
        }

        pos[a[i]] = i;
    }

    int inx = std::max_element(dp.begin(), dp.end()) - dp.begin();

    std::cout << a[inx] << " " << start[inx] << " " << inx << "\n";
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