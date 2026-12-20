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
    int sum = 0;
    std::vector<int>a;
    for(int i = 0; i < n; i++){
        int t = s[i] - '0';
        sum += t;
        if(i){
            a.push_back(t);
        }else{
            if(t > 1){
                a.push_back(t - 1);
            }
        }
    }
    std::sort(a.begin(), a.end(), std::greater<>());
    int ans = 0;
    for(int i = 0; i < a.size() && sum >= 10; i++){
        ans++;
        sum -= a[i];
    }
    std::cout << ans << "\n";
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