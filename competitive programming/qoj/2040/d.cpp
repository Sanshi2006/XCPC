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
    int n, q;
    std::cin >> n >> q;

    std::vector<i64>d(2 * n + 1);
    i64 cnt = 0;
    while(q--){
        int a, b;
        std::cin >> a >> b;

        cnt += a / n;
        a %= n;

        d[b]++;
        d[b + a]--;
    }

    std::vector<int>res(n);
    i64 sum = 0;
    for(int i = 0; i < 2 * n + 1; i++){
        sum += d[i];
        res[i % n] += sum;
    }

    for(int i = 0; i < n; i++){
        std::cout << res[i] + cnt << " \n"[i == n - 1];
    }
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
    