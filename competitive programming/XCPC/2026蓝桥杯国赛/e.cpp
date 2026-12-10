#include <algorithm>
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

const int N = 1000000;
void solve(){
    int n, m;
    std::string s;
    std::cin >> n >> m >> s;

    std::vector<i64>pre(N);
    for(int i = 0, cnt = 0; i < n; i++){
        if(s[i] == '0'){
            pre[0]++;
            pre[0] += cnt;
            cnt++;
            continue;
        }

        int cur = 0;
        for(int j = i; j < n && j <= i + 5; j++){
            cur = cur * 10 + (s[j] - '0');
            pre[cur] += cnt + 1;
        }
        cnt = 0;
    }

    for(int i = 1; i < N; i++){
        pre[i] += pre[i - 1];
    }

    while(m--){
        int l, r;
        std::cin >> l >> r;
        i64 ans = pre[r] - (l == 0 ? 0 : pre[l - 1]);
        std::cout << ans << "\n";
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
    