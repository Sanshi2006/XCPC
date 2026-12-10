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
    int n;
    std::string s;
    std::cin >> n >> s;
    int cnt = std::count(s.begin(), s.end(), '1');
    int cnt0 = n - cnt;
    if(!cnt){
        std::cout << "0\n";
        return;
    }
    if(cnt0 > 0 && (cnt0 - 1) % 2 == 0){
        std::cout << cnt0 << "\n";
        for(int i = 0; i < n; i++){
            if(s[i] == '0'){
                std::cout << i + 1 << " ";
            }
        }
        std::cout << "\n";
        return;
    }
    if(cnt % 2 == 0){
        std::cout << cnt << "\n";
        for(int i = 0; i < n; i++){
            if(s[i] == '1'){
                std::cout << i + 1 << " ";
            }
        }
        std::cout << "\n";
    }else{
        std::cout << "-1\n";
    }
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T=1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  