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

    std::map<std::string, std::vector<std::string>>f;
    std::cin.ignore();
    for(int i = 0; i < n; i++){
        std::string s;
        std::getline(std::cin, s);

        bool ok = true;
        std::string ss;
        for(auto c : s){
            if(c == ' '){
                ok = true;
                continue;
            }else if(ok){
                ok = false;
                ss += c;
            }
        }
        f[ss].push_back(s);
    }

    for(auto&[x, y] :f){
        std::sort(y.begin(), y.end());
    }
    int m;
    std::cin >> m;
    std::cin.ignore();
    while(m--){
        std::string s;
        std::getline(std::cin, s);

        bool ok = true;
        std::string ss;
        for(auto c : s){
            if(c == ' '){
                ok = true;
                continue;
            }else if(ok){
                ok = false;
                ss += c;
            }
        }
        if(f[ss].empty()){
            std::cout << s << "\n";
        }else{
            bool ff = false;
            for(auto c : f[ss]){
                if(ff){
                    std::cout << "|";
                }
                ff = true;
                std::cout << c;
            }
            std::cout << "\n";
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