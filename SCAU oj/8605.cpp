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
    std::string s;
    int k;
    while(1){
        std::cin >> s;
        if(s == "0"){
            break;
        }
        std::cin >> k;
        for(int i = 0; i < k; i++){
            int mx = s[0] - '0';
            int inx = 0;
            int n = s.size();
            for(int j = 1; j < n; j++){
                if(s[j] - '0' < mx) {
                    break;
                }
                mx = s[j] - '0';
                inx = j;
            }
            s.erase(s.begin() + inx);
        }
        std::cout << s << "\n";
    }
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  