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
    std::string s;
    std::cin >> n >> s;

    int ans = 0;
    for(int i = 0, j; i < n; i = j){
        j = i;
        while(j < n && s[j] == s[i]){
            j++;
        }
        ans++;
    }

    bool ok0 = false, ok1 = false;
    for(int i = 1; i < n - 1; i++){
        if(s[i - 1] == s[i + 1] && s[i - 1] != s[i]){
            ok0 = true;
        }else if(s[i] != s[i - 1] && s[i] != s[i + 1]){
            ok1 = true;
        }
    }

    if(ok0){
        ans -= 2;
    }else if(ok1){ 
        ans--;
    }
    std::cout << ans << "\n";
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
    