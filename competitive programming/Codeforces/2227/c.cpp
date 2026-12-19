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
    int n;
    std::cin >> n;
    std::vector<int>a, b, c, d;
    for(int i = 0; i < n; i++){
        int x;
        std::cin >> x;
        if(x % 2 && x % 3){
            a.push_back(x);
        }else if(x % 6 == 0){
            d.push_back(x);
        }else if(x % 2 == 0){
            c.push_back(x);
        }else{
            b.push_back(x);
        }
    }

    for(auto e : d){
        std::cout << e << " ";
    }

    for(auto e : b){
        std::cout << e << " ";
    }

    for(auto e : a){
        std::cout << e << " "; 
    }

    for(auto e : c){
        std::cout << e << " ";
    }
    std::cout << "\n";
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
    