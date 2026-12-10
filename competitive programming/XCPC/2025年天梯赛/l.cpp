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
    i64 a, b;
    std::cin >> n >> a >> b;

    std::vector<i64>t(9);
    std::iota(t.begin(), t.end(), 1);
    for(int i = 2; i <= n; i++){
        std::vector<i64>nxt;

        for(int j = 0; j < t.size(); j++){
            i64 x = t[j];
            for(int k = 0; k <= 9; k++){
                if((x * 10 + k) % i == 0){
                    nxt.push_back(x * 10 + k);
                }
            }
        }
        t = nxt;
    }

    std::sort(t.begin(), t.end());
    int inx = std::lower_bound(t.begin(), t.end(), a) - t.begin();
    if(inx >= t.size() || t[inx] > b){
        std::cout << "No Solution\n";
    }else{
        for(int i = inx; i < t.size() && t[i] <= b; i++){
            std::cout << t[i] << "\n";
        }
    }
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  