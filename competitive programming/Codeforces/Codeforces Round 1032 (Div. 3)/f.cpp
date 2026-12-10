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

template<typename T>
struct SpareTable{
    int n;
    std::vector<std::vector<T>>stmx, stmn;
    
    SpareTable(std::vector<T>a){
        init(a);
    }

    void init(std::vector<T>a){
        n = a.size();
        stmx.resize(n), stmn.resize(n);
        int siz = std::__lg(n) + 1;
        for(int i = 0; i < n; i++){
            stmx[i].assign(siz, T{});
            stmn[i].assign(siz, T{});
            stmx[i][0] = stmn[i][0] = a[i];
        }
        for(int j = 1; 1 << j <= n; j++){
            for(int i = 0; i + (1 << j) - 1 < n; i++){
                stmx[i][j] = std::max(stmx[i][j - 1], stmx[i + (1 << j - 1)][j - 1]);
                stmn[i][j] = std::min(stmn[i][j - 1], stmn[i + (1 << j - 1)][j - 1]);
            }
        }
    }

    T askmn(int l, int r){
        int k = std::__lg(r - l + 1);
        return std::min(stmn[l][k], stmn[r - (1 << k) + 1][k]);
    }

    T askmx(int l, int r){
        int k = std::__lg(r - l + 1);
        return std::max(stmx[l][k], stmx[r - (1 << k) + 1][k]);
    }
};
void solve(){
    int n, x;
    i64 s;
    std::cin >> n >> s >> x;
    std::vector<int>a(n + 1);
    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
    }
    a[0] = -inf;
    SpareTable<int>st(a);
    std::map<i64, std::vector<int>>pos;
    pos[0].push_back(0);

    i64 ans = 0, sum = 0;
    for(int i = 1; i <= n; i++){
        sum += a[i];
        int lo = 1, hi = i + 1;
        int l = -1, r = -1;
        while(lo <= hi){
            int mid = lo + hi >> 1;
            int lft = i - mid + 1;
            int mx = st.askmx(lft, i);
            if(mx == x){
                l = lft;
                lo = mid + 1;
            }else if(mx < x){
                lo = mid + 1;
            }else{
                hi = mid - 1;
            }
        }

        lo = 1, hi = i + 1;
        while(lo <= hi){
            int mid = lo + hi >> 1;
            int rht = i - mid + 1;
            int mx = st.askmx(rht, i);
            if(mx == x){
                r = rht;
                hi = mid - 1;
            }else if(mx < x){
                lo = mid + 1;
            }else{
                hi = mid - 1;
            }
        }

        if(l != -1 && r != -1){
            i64 d = sum - s;
            int inx1 = std::lower_bound(pos[d].begin(), pos[d].end(), l - 1) - pos[d].begin();
            int inx2 = std::lower_bound(pos[d].begin(), pos[d].end(), r) - pos[d].begin();
            ans += inx2 - inx1;
        }
        pos[sum].push_back(i);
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