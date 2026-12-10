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

constexpr int N = 2e5 + 10;
std::vector<std::vector<int>>d(N);
void init(){
    for(int i = N; i > 1; i--){
        for(int j = i; j < N; j += i){
            d[j].push_back(i);
        }
    }
}
void solve(){
    int n;
    std::cin >> n;
    std::vector<int>a(n), cnt(n + 1), res(n), vis(n + 1);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    std::vector<int>t;
    for(int i = 0; i < n; i++){
        if(i){
            res[i] = res[i - 1];
        }
        std::vector<int>nxt;
        for(auto c : d[a[i]]){
            cnt[c]++;
            if(cnt[c] != i + 1){
                res[i] = std::max(res[i], cnt[c]);
            }else if(!vis[c]){
                nxt.push_back(c);
                vis[c] = 1;
            }
        }

        for(auto c : t){
            if(cnt[c] != i + 1){
                res[i] = std::max(res[i], cnt[c]);
                vis[c] = 0;
            }else{
                nxt.push_back(c);
            }
        }   
        t = nxt;
    }
    for(int i = 0; i < n; i++){
        std::cout << res[i] << " \n"[i == n - 1];
    }
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T=1;
    std::cin >> T;
    init();
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  