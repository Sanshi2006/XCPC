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
    std::cin >> n;

    std::vector<int>a(2 * n);
    std::vector<int>p;
    for(int i = 0; i < 2 * n; i++){
        std::cin >> a[i];
        if(!a[i]){
            p.push_back(i);
        }
    }

    std::vector<int>vis;
    auto calc1 = [&](int l, int r){
        vis.assign(n, 0);
        int inx = 0;
        while(l >= 0 && r < 2 * n){
            if(a[l] != a[r]){
                break;
            }
            vis[a[l]] = vis[a[r]] = 1;
            l--, r++;
            while(inx < n && vis[inx]){
                inx++;
            }
        }
        return inx;
    };

    int ans = std::max({calc1(p[0], p[0]), calc1(p[1], p[1]), calc1((p[0] + p[1]) / 2, (p[0] + p[1] + 1) / 2)});
    ans = std::max(ans, 1);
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
    