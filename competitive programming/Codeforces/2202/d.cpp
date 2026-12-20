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
    std::cin >> n >> k;
    if(k < n || k > 2 * n - 1){
        std::cout << "NO\n";
        return;
    }
    std::cout << "YES\n";
    if(n == k){
        for(int i = 1; i <= n; i++){
            std::cout << i << " " << i << " ";
        }
        std::cout << "\n";
        return;
    }
    int t = k + 1 - n;
    std::vector<int>res;
    res.push_back(1), res.push_back(2);
    for(int i = 3, j = 1; i <= t; i++, j++){
        res.push_back(i);
        res.push_back(j);
    }
    res.push_back(t - 1), res.push_back(t);
    for(int i = t + 1; i <= n; i++){
        res.push_back(i);
        res.push_back(i);
    }
    for(auto c : res){
        std::cout << c << " ";
    }
    std::cout << "\n";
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