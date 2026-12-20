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

    std::vector<std::string>s(n);
    std::map<std::string, int>mp;
    for(int i = 0; i < n; i++){
        std::cin >> s[i];
        mp[s[i]]++;
    }

    for(int i = 0; i < n; i++){
        bool ok = false;
        for(int j = 1; j < s[i].size(); j++){
            std::string a = s[i].substr(0, j);
            std::string b = s[i].substr(j);
            if(mp[a] && mp[b]){
                ok = true;
                break;
            }
        }
        std::cout << ok;
    }
    std::cout << "\n";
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