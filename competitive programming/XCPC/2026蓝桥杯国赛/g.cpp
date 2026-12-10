#include <algorithm>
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

const int mod = 998244353;

i64 ksm(i64 a, i64 b){
    a %= mod;
    i64 res = 1;

    while(b){
        if(b & 1){
            res = res * a % mod;
        }
        b >>= 1;
        a = a * a % mod;
    }
    return res;
}

struct Info{
    i64 x, y;
    Info() : x(0), y(0){};
    Info(i64 t) : x(t), y(t * t % mod) {};
};

Info operator+(const Info&a, const Info&b){
    Info c;
    c.x = (a.x + b.x) % mod;
    c.y = (a.y + b.y) % mod;
    return c;
}

struct SegmentTree{
    int n;
    std::vector<Info>info;

    SegmentTree(std::vector<Info>&a){
        n = a.size();
        info.assign(4 * n, Info());
        build(0, n - 1, 1, a);
    }

    void build(int l, int r, int p, std::vector<Info>&a){
        if(l == r){
            info[p] = a[l];
            return;
        }

        int mid = l + r >> 1;
        build(l, mid, p << 1, a);
        build(mid + 1, r, p << 1 | 1, a);
        pull(p);
    }

    void pull(int p){
        info[p] = info[p << 1] + info[p << 1 | 1];
    }

    void modify(int l, int r, int pos, int p, i64 t){
        if(l == r){
            info[p].x = t;
            info[p].y = t * t % mod;
            return;
        }

        int mid = l + r >> 1;
        if(pos <= mid){
            modify(l, mid, pos, p << 1, t);
        }else{
            modify(mid + 1, r, pos, p << 1 | 1, t);
        }
        pull(p);
    }

    void modify(int pos, i64 t){
        modify(0, n - 1, pos, 1, t);
    }

    Info query(int l, int r, int x, int y, int p){
        if(l > r){
            return Info();
        }
        if(x > r || y < l){
            return Info();
        }

        if(l >= x && r <= y){
            return info[p];
        }

        int mid = l + r >> 1;
        return query(l, mid, x, y, p << 1) + query(mid + 1, r, x, y, p << 1 | 1);
    }

    Info query(int x, int y){
        return query(0, n - 1, x, y, 1);
    }
};

void solve(){
    int n, m;
    std::cin >> n >> m;

    std::vector<Info>a(n);
    for(int i = 0; i < n; i++){
        i64 x;
        std::cin >> x;
        a[i] = Info(x);
    }

    SegmentTree seg(a);
    while(m--){
        int o, l, r;
        std::cin >> o >> l >> r;
        if(o == 1){
            l--, r--;
            Info c = seg.query(l, r);
            int len = r - l + 1;
            i64 ave = c.x * ksm(1LL * len, mod - 2) % mod;
            i64 ans = ((c.y + ave * ave % mod * len % mod) % mod + mod - 2 * ave * c.x % mod) % mod;
            std::cout << ave << " " << ans << "\n";
        }else{
            l--;
            seg.modify(l, 1LL * r);
        }
    }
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
    