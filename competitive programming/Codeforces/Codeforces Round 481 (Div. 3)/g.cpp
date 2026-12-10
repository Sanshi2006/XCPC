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
    std::vector<int>s(m), d(m), c(m);
    for(int i = 0; i < m; i++){
        std::cin >> s[i] >> d[i] >> c[i];
    }
    std::vector<int>p(m);
    std::iota(p.begin(), p.end(), 0);
    std::sort(p.begin(), p.end(), [&](const int &x, const int &y){
        return d[x] < d[y];
    });

    std::vector<int>res(n + 1, -1);
    for(int i = 0; i < m; i++){
        res[d[i]] = m + 1;
    }
    for(int i = 0; i < m; i++){
        int cnt = 0;
        for(int j = s[p[i]]; j < d[p[i]] && cnt < c[p[i]]; j++){
            if(res[j] != -1){
                continue;
            }
            res[j] = p[i] + 1;
            cnt++;
        }

        if(cnt < c[p[i]]){
            std::cout << "-1\n";
            return;
        }
    }

    for(int i = 1; i <= n; i++){
        if(res[i] == -1){
            res[i] = 0;
        }
        std::cout << res[i] << " \n"[i == n];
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
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  