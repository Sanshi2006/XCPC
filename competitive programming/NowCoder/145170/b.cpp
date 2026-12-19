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


void solve(){
    std::vector<i64>f(100);
    std::vector<int>cnt(10);

    int n;
    std::string s;
    std::cin >> n >> s;
    for(int i = 0; i < n; i++){
        int x = s[i] - '0';
        for(int j = 0; j < 10; j++){
            f[10 * std::abs(x - j) + (x + j) % 10] += cnt[j];
        }
        cnt[x]++;
    }
    std::cout << *max_element(f.begin(), f.end()) << "\n";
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
    