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
    int n, k;
    std::cin >> n >> k;

    std::vector<int>l(n), r(n);
    for(int i = 0; i < n; i++){
        std::cin >> l[i] >> r[i];
    }

    std::vector<int>cnt, id;

    auto init = [&](){
        id.assign(n, 0);
        std::set<pii>st[2];
        for(int i = 0, cur = 1; i < n; i++){
            auto it = st[0].lower_bound({l[i], 0});
            if(it != st[0].begin()){
                std::advance(it, -1);
                id[i] = id[it->second];
            }else{
                it = st[1].upper_bound({r[i], 0});
                if(it == st[1].end()){
                    id[i] = cur++;
                }else{
                    id[i] = id[it->second];
                }
            }
    
            st[0].insert({r[i], i});
            st[1].insert({l[i], i});
        }
    };

    auto check = [&](int mid){
        cnt.assign(n + 1, 0);
        int sum = 0;
        for(int i = 0, j = 0; i < n; i++){
            cnt[id[i]]++;
            sum += (cnt[id[i]] == 1);

            while(j < i - mid + 1){
                sum -= (cnt[id[j]] == 1);
                cnt[id[j]]--;
                j++;
            }

            if(i >= mid - 1 && sum <= k){
                return true;
            }
        }
        return false;
    };

    init();
    int ans;
    int lo = 0, hi = n;
    while(lo <= hi){
        int mid = lo + hi >> 1;
        if(check(mid)){
            ans = mid;
            lo = mid + 1;
        }else{
            hi = mid - 1;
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
    