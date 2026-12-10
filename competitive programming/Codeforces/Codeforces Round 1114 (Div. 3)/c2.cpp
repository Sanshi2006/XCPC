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
    std::string a, b;
    std::cin >> n >> a >> b;

    
    auto calc = [&](int st){
        std::vector<int>x, y;
        for(int i = st; i < n; i += 2){
            if(a[i] == '1'){
                x.push_back(i);
            }
            if(b[i] == '1'){
                y.push_back(i);
            }
        }
    
        if(x.size() != y.size()){
            return -1LL;
        }

        i64 res = 0;

        for(int i = 0; i < x.size(); i++){
            res += (std::abs(x[i] - y[i]) / 2);
        }
        return res;
    };

    i64 x = calc(0), y = calc(1);
    if(x == -1 || y == -1){
        std::cout << "-1\n";
    }else{
        std::cout << x + y << "\n";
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
    