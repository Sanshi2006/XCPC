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
    int n, q;
    std::cin >> n >> q;
    std::vector<int>a(n), pre(n + 1);
    std::map<int, std::vector<int>>p;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        pre[i + 1] = pre[i] ^ a[i];
        p[pre[i + 1]].push_back(i + 1);
    }

    while(q--){
        int l, r;
        std::cin >> l >> r;

        int k = pre[r] ^ pre[l - 1];
        std::cerr << k << std::endl;
        bool ok = false;

        if(k == 0){
            ok = true;
        }else{
            int inx1 = std::lower_bound(p[pre[l - 1] ^ k].begin(), p[pre[l - 1] ^ k].end(), l) - p[pre[l - 1] ^ k].begin();
            if(inx1 < p[pre[l - 1] ^ k].size() && p[pre[l - 1] ^ k][inx1] < r){
                int pos = p[pre[l - 1] ^ k][inx1];
                int inx2 = std::upper_bound(p[pre[l - 1]].begin(), p[pre[l - 1]].end(), pos) - p[pre[l - 1]].begin();
                if(inx2 < p[pre[l - 1]].size() && p[pre[l - 1]][inx2] < r){
                    ok = true;
                }
            }
        }
        
        std::cout << (ok ? "YES\n" : "NO\n");
    }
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