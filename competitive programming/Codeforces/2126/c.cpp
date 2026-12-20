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
    int n, k;
    std::cin >> n >> k;
    k--;
    std::vector<int>h(n);
    for(int i = 0; i < n; i++){
        std::cin >> h[i];
    }
    std::vector<int>a;
    for(int i = 0; i < n; i++){
        if(h[i] > h[k]){
            a.push_back(h[i]);
        }
    }
    std::sort(a.begin(), a.end());
    int lst = h[k], cur = 1;

    for(int i = 0; i < a.size(); i++){
        if(a[i] - lst > lst - cur + 1){
            std::cout << "NO\n";
            return;
        }
        cur += a[i] - lst;
        lst = a[i];
    }
    std::cout << "YES\n";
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