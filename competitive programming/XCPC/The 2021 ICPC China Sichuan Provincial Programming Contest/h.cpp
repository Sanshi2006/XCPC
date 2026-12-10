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
    std::cin >> s;
    if(s == "ikimasu"){
        std::cout << "itte\n";
        return;
    }

    if(s.size() >= 7 && s.substr(s.size() - 7, 7) == "chimasu"){
        for(int i = 0; i < 7; i++){
            s.pop_back();
        }
        s += "tte";
    }else if(s.size() >= 6 && s.substr(s.size() - 6, 6) == "rimasu"){
        for(int i = 0; i < 6; i++){
            s.pop_back();
        }
        s += "tte";
    }else if(s.size() >= 6 && s.substr(s.size() - 6, 6) == "mimasu"){
        for(int i = 0; i < 6; i++){
            s.pop_back();
        }
        s += "nde";
    }else if(s.size() >= 6 && s.substr(s.size() - 6, 6) == "bimasu"){
        for(int i = 0; i < 6; i++){
            s.pop_back();
        }
        s += "nde";
    }else if(s.size() >= 6 && s.substr(s.size() - 6, 6) == "nimasu"){
        for(int i = 0; i < 6; i++){
            s.pop_back();
        }
        s += "nde";
    }else if(s.size() >= 6 && s.substr(s.size() - 6, 6) == "kimasu"){
        for(int i = 0; i < 6; i++){
            s.pop_back();
        }
        s += "ite";
    }else if(s.size() >= 6 && s.substr(s.size() - 6, 6) == "gimasu"){
        for(int i = 0; i < 6; i++){
            s.pop_back();
        }
        s += "ide";
    }else if(s.size() >= 7 && s.substr(s.size() - 7, 7) == "shimasu"){
        for(int i = 0; i < 7; i++){
            s.pop_back();
        }
        s += "shite";
    }

    std::cout << s << "\n";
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