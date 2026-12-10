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

    std::vector<pii>res;

    std::string s = std::to_string(n);
    int m = s.size();
    for(int i = 1; i <= 10000; i++){
        int x = n * i;
        int mm = m * i;
        for(int j = 0, k = 0, cur = 0; j < std::min(6, mm - 1); j++, k++){
            cur = cur * 10 + (s[k % m] - '0');
            if(cur == x - (mm - j - 1)){
                res.push_back({i, mm - j - 1});
            }
        }
    }  
    
    int siz = res.size();
    std::cout << siz << "\n";
    for(auto [x, y] : res){
        std::cout << x << " " << y << "\n";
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