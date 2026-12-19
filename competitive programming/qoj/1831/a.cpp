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
    std::string s;
    int n;
    std::getline(std::cin, s);
    std::cin >> n;

    std::map<std::string, int>f;
    for(int i = 0; i < n; i++){
        std::string t;
        std::cin >> t;
        for(auto& c : t){
            c = std::tolower(c);
        }
        f[t]++;
    }

    int ans = 0;
    std::string t;
    for(auto& c : s){
        if((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')){
            c = std::tolower(c);
            t += c;
        }else{
            if(!t.empty()){
                f[t]++;
                if(f[t] == 1){
                    ans++;
                }
                t.resize(0);
            }
        }
    }

    std::cout << ans << "\n";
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
    