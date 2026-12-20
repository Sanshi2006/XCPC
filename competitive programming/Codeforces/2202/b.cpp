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
    bool ok = true;
    if(n & 1){
        if(s.front() == 'b'){
            ok = false;
        }
        for(int i = 2; i < n; i += 2){
            if(s[i] != '?' && s[i - 1] != '?' && s[i] == s[i - 1]){
                ok = false;
                break;
            }
        }
    }else{
        for(int i = 1; i < n; i += 2){
            if(s[i] != '?' && s[i - 1] != '?' && s[i] == s[i - 1]){
                ok = false;
                break;
            }
        }
    }
    std::cout << (ok ? "YES\n" : "NO\n");
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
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