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
    int a, b, c;
    std::cin >> a >> b >> c;
    std::vector<int>res;
    if(c){
        for(int i = 0; i <= c; i++){
            res.push_back(1);
        }
    }
    if(a){
        if(c){
            b = std::max(0, b - 1);
        }
        for(int i = 0; i <= a; i++){
            res.push_back(0);
        }
    }
    if(b){
        if(res.empty()){
            res.push_back(0);
        }
        for(int i = 0; i < b; i++){
            res.push_back(res.back() ^ 1);
        }
    }
    for(auto c : res){
        std::cout << c;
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