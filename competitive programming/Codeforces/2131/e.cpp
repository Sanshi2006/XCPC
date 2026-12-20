#include <algorithm>
#include<bits/stdc++.h>
#include <cctype>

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
    std::vector<int>a(n), b(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    for(int i = 0; i < n; i++){
        std::cin >> b[i];
    }

    if(a.back() != b.back()){
        std::cout << "NO\n";
        return;
    }

    for(int i = 0; i < n - 1; i++){
        if(a[i] == b[i]){
            continue;
        }
        if((a[i] ^ a[i + 1]) != b[i] && (a[i] ^ b[i + 1]) != b[i]){
            std::cout << "NO\n";
            return;
        }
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
    