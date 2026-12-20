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
    std::vector<int>pre(n + 1);
    for(int i = 0; i < n; i++){
        int x;
        std::cin >> x;
        pre[i + 1] = pre[i] + x;
    }
    int q;
    std::cin >> q;
    while(q--){
        int l, u;
        std::cin >> l >> u;

        int inx = std::upper_bound(pre.begin() + l, pre.end(), pre[l] + u) - pre.begin();
        if(inx > n){
            inx--;
        }
        while(inx - 1 >= l){
            int x = pre[inx] - pre[l - 1];
            i64 cur = 1LL * x * (u + 1) - 1LL * x * (x + 1) / 2;
            int y = pre[inx - 1] - pre[l - 1];
            i64 prev = 1LL * y * (u + 1) - 1LL * y * (y + 1) / 2;
            // std::cerr << "inx:" << inx << " " << prev << " " << cur << std::endl;
            if(prev >= cur){
                inx--;
            }else{
                break;
            }
        }
        std::cout << inx << " ";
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