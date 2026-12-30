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
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fLL;
constexpr int inf = 0x3f3f3f3f;

constexpr int N = 2e5 + 10;
int tire[N][26];
int cnt[N];
int tot = 0;

void solve(){
    int n;
    std::cin >> n;

    auto insert = [&](std::string &s){
        int p = 0;
        for(auto c : s){
            int x = c - 'a';
            if(!tire[p][x]){
                tire[p][x] = ++tot;
            }
            p = tire[p][x];
            cnt[p]++;
        }
    };
    for(int i = 0; i < 2 * n; i++){
        std::string s;
        std::cin >> s;
        insert(s);
    }

    i64 ans = 0;
    for(int i = 0; i < N; i++){
        int m = cnt[i] / 2;
        int t = cnt[i] - m;
        ans += 1LL * m * t;
    }
    std::cout << ans << "\n";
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
    