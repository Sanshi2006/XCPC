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
    std::cin >> s;
    int n = s.size();
    i64 a = 0, b = 0, p1 = 1, p2 = 1;
    for(int i = 2; i < n && s[i] != '('; i++){
        a = a * 10 + (s[i] - '0');
        p1 *= 10;
    }
    i64 up, down, g;
    if(s.back() == ')'){
        for(int i = n - 2; i >= 0 && s[i] != '('; i--){
            b += p2 * (s[i] - '0');
            p2 *= 10;
        }
        up = (p2 - 1) * a + b, down = (p2 - 1) * p1;
        g = std::__gcd(up, down);
    }else{
        up = a, down = p1;
        g = std::__gcd(up, down);
    }
    std::cout << up / g << " " << down / g << "\n";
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