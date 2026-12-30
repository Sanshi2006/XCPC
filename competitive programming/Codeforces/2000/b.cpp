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
    std::vector<int>v(n + 1), a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    v[a[0]] = 1;
    for(int i = 1; i < n; i++){
        int f = (a[i] == 1 ? 0 : v[a[i] - 1]) + (a[i] == n ? 0 : v[a[i] + 1]);
        if(!f){
            std::cout << "NO\n";
            return;
        }
        v[a[i]]++;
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
    