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
    int n, k;
    std::string s;
    std::cin >> n >> k >> s;

    if(!std::count(s.begin(), s.end(), '1')){
        std::cout << 0 << "\n";
        return;
    }
    int lo = 1, hi = n;
    int ans;
    auto check = [&](int mid){
        int sum = 0;
        for(int i = 0, j = 0; i < n; i = j){
            if(s[i] == '0'){
                j = i + 1;
            }else{
                sum++;
                j = i + mid;
            }
        }
        return sum <= k;
    };
    while(lo <= hi){
        int mid = lo + hi >> 1;
        if(check(mid)){
            ans = mid;
            hi = mid - 1;
        }else{
            lo = mid + 1;
        }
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
    