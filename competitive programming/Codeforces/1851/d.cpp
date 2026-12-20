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
        }else{
            return sum(r) - sum(l - 1);
        }
    }

    int kth(T k){
        int x=0;
        for(int i = 1 << std::__lg(n); i; i >>= 1){
            if(x + i <= n && a[x + i] < k){
                k -= a[x + i];
                x += i;
            }
        }
        return x + 1;
    }
};
void solve(){
    int n;
    std::cin >> n;
    Fenwick<int>f(n);
    std::vector<i64>a(n - 1);
    for(int i = 0; i < n - 1; i++){
        std::cin >> a[i];
        if(i){
            i64 d = a[i] - a[i - 1];
            if(d <= n){
                f.add(d, 1);
            }
        }
    }

    int x = -1, y = -1;
    for(int i = 1; i <= n; i++){
        if(!f.rangesum(i, i)){
            if(i == a[0]){
                continue;
            }
            if(x == -1){
                x = i;
            }else if(y == -1){
                y = i;
            }else{
                std::cout << "NO\n";
                return;
            }
        }
    }   
    
    if(x != -1 && y != -1 && x < a[0] && f.rangesum(x, x) == 0){
        if(a[0] - x == y){
            std::cout << "YES\n";
            return;
        }
    }

    if(a[0] > n){
        std::cout << "NO\n";
        return;
    }
    f.add(a[0], 1);
    int need = 0;
    for(int i = 1, cnt = 0; i <= n; i++){
        int x = f.rangesum(i, i);
        cnt += x - 1;
        need += (x == 0);
        if(cnt >= 2){
            std::cout << "NO\n";
            return;
        }
    }

    if(need == 1){
        std::cout << "YES\n";
        return;
    }
    for(int i = 1; i < n - 1; i++){
        i64 d = a[i] - a[i - 1];
        
        if(d <= n && f.rangesum(d, d) < 2){
            continue;
        }

        if(d <= n){
            f.add(d, -1);
        }
        int lo = 1, hi = n;
        int inx = -1;
        while(lo <= hi){
            int mid = lo + hi >> 1;
            if(f.sum(mid) < mid){
                inx = mid; 
                hi = mid - 1;
            }else{
                lo = mid + 1;
            }
        }

        if(inx != -1){
            if(inx < d && !f.rangesum(inx, inx) && !f.rangesum(d - inx, d - inx)){
                f.add(inx, 1);
                f.add(d - inx, 1);
                if(f.sum(n) == n){
                    std::cout << "YES\n";
                    return;
                }
                f.add(inx, -1);
                f.add(d - inx, -1);
            }
        }

        if(d <= n){
            f.add(d, 1);
        }
    }
    std::cout << "NO\n";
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