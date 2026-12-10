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

template<typename T>
struct Fenwick{
    std::vector<T>a;
    int n;

    Fenwick(int n_ = 0){
        n = n_ + 1;
        init();
    }

    void init(){
        a.assign(n, T{});
    }

    void add(int pos, T k){
        for(int i = pos; i < n; i += i & -i){
            a[i] += k;
        }
    }

    T sum(int pos){
        T ans{};
        for(int i = pos; i; i -= i & -i){
            ans += a[i];
        }
        return ans;
    }

    T rangesum(int l, int r){
        if(!l){
            return sum(r);
        }
        else{
            return sum(r) - sum(l - 1);
        }
    }
};

struct dat{
    int val, id;
    dat(): val(-1), id(-1){};
};

void solve(){
    int n;
    std::cin >> n;
    std::vector<dat>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i].val;
        a[i].id = i + 1;
    }
    std::sort(a.begin(), a.end(), [&](const dat &x, const dat &y){
        if(x.val == y.val){
            return x.id < y.id;
        }
        return x.val < y.val;
    });

    Fenwick<int>f(n);
    i64 ans = 0;
    for(int i = 0; i < n; i++){
        int inx = a[i].id;
        ans += f.rangesum(inx, n);
        f.add(inx, 1);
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
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  