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
    int n, k;
    std::string s;
    std::cin >> n >> k >> s;
    int cnt0 = std::count(s.begin(), s.end(), '0');
    if(cnt0 < n / 2 - k || n - cnt0 < n / 2 - k){
        std::cout << "NO\n";
        return;
    }

    if((cnt0 - n / 2 + k) / 2 + (n - cnt0 - n / 2 + k) / 2 == k){
        std::cout << "YES\n";
    }else{
        std::cout << "NO\n";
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