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
    int n;
    std::cin >> n;
    std::vector<std::vector<int>>f(n + 1);
    for(int i = 0; i < n; i++){
        int x;
        std::cin >> x;
        f[x].push_back(i);
    }

    std::vector<int>a(n);
    int cur = 1;
    for(int i = n; i; i--){
        while(!f[i].empty()){
            if(f[i].size() < i){
                std::cout << "-1\n";
                return;
            }
            for(int j = 0; j < i; j++){
                a[f[i].back()] = cur;
                f[i].pop_back();
            }
            cur++;
        }
    }
    for(int i = 0; i < n; i++){
        std::cout << a[i] << " \n"[i == n - 1];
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
    