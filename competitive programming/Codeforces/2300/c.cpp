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
    int n, q;
    std::cin >> n >> q;
    std::vector<int>a(n);
    std::set<pii>st;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        st.insert({a[i], i});
    }


    while(q--){
        int o;
        std::cin >> o;
        if(o == 1){
            int p, v;
            std::cin >> p >> v;
            p--;
            st.erase(st.find({a[p], p}));
            a[p] = v;
            st.insert({a[p], p});

        }else{
            int t;
            std::cin >> t;
            auto[mn, x] = *st.begin();
            auto[mx, y] = *st.rbegin();

            if(t < mn || t > mx){
                std::cout << "-1\n";
                continue;
            }
            int ans = -1;
            if(x < y){
                int lo = x, hi = y - 1;
                while(lo <= hi){
                    int mid = lo + hi >> 1;
                    // std::cerr << "1" << mid << std::endl;
                    if(a[mid] <= t){
                        ans = mid + 1;
                        lo = mid + 1;
                    }else{
                        hi = mid - 1;
                    }
                }
            }else{
                int lo = y, hi = x - 1;
                while(lo <= hi){
                    int mid = lo + hi >> 1;
                    // std::cerr << "2" << mid << std::endl;
                    if(a[mid] >= t){
                        ans = mid + 1;
                        lo = mid + 1;
                    }else{
                        hi = mid - 1;
                    }
                }
            }
            std::cout << ans << "\n";
        }
    }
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
    