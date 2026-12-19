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

std::map<int, int>f;
void init(){
    f['O' - 'A'] = 0;
    f['B' - 'A'] = 1;
    f['A' - 'A'] = 2;
    f['F' - 'A'] = 3;
    f['G' - 'A'] = 4;
    f['K' - 'A'] = 5;
    f['M' - 'A'] = 6;
}
void solve(){
    std::string a, b;
    std::cin >> a >> b;

    if(a == b){
        std::cout << "same\n";
    }else if(f[a[0] - 'A'] < f[b[0] - 'A']){
        std::cout << "hotter\n";
    }else if(f[a[0] - 'A'] > f[b[0] - 'A']){
        std::cout << "cooler\n";
    }else {
        if(a[1] - '0' < b[1] - '0'){
            std::cout << "hotter\n";
        }else{
            std::cout << "cooler\n";
        }
    }
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    std::cin >> T;
    init();
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
    