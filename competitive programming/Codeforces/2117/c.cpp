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
    std::vector<int>a(n), cnt(n + 1);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        cnt[a[i]]++;
    }

    int ans = 1;
    std::set<int>st[2];
    st[0].insert(a[0]);
    cnt[a[0]]--;
    int cur = 0;
    for(int i = 1; i < n; i++){
        st[cur ^ 1].insert(a[i]);
        auto it = st[cur].find(a[i]);
        if(it != st[cur].end()){
            st[cur].erase(it);
        }
        cnt[a[i]]--;
        
        if(st[cur].empty()){
            bool ok = true;
            for(auto c : st[cur ^ 1]){
                if(cnt[c] < 1){
                    ok = false;
                    break;
                }
            }
            ans++;
            if(!ok){
                break;
            }
            cur ^= 1;
        }

    }

    std::cout << ans << "\n";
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