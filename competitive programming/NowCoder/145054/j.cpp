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
    int n, m;
    std::cin >> n >> m;

    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    std::unordered_map<int, int>f, f2;
    for(int i = 0; i < m; i++){
        int x;
        std::cin >> x;
        f[x]++;
    }

    int sum = f.size();
    int ans = 0;
    for(int i = 0, j = 0, cur = 0; i < n; i++){
        f2[a[i]]++;
        if(f2[a[i]] == f[a[i]]){
            cur++;
        }

        while(j <= i - m){
            f2[a[j]]--;
            if(f2[a[j]] == f[a[j]] - 1){
                cur--;
            }
            j++;
        }

        if(i >= m - 1 && cur == sum){
            ans++;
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
    