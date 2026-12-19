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

std::vector<int>pr, minp;
void sieve(int n_){
	pr.assign(n_, 0);
	pr[0] = 1, pr[1] = 1;
	//筛质数
	// for(int i = 2; i < n_; i++){
	// 	if(!pr[i]){
	// 		minp.push_back(i);
	// 	}
	// 	int siz = minp.size();
	// 	for(int j = 0; j < siz; j++){
	// 		if(i * minp[j] >= n_){
	// 			break;
	// 		}
	// 		pr[i * minp[j]] = 1;
	// 		if(i % minp[j] == 0){
	// 			break;
	// 		}
	// 	}
	// }
	//求最小质因数
	for(int i = 2; i < n_; i++){
		if(!pr[i]){
			pr[i] = i;
			minp.push_back(i);
		}
		int siz = minp.size();
		for(int j = 0; j < siz; j++){
			if(i * minp[j] >= n_){
				break;
			}
			pr[i * minp[j]] = minp[j];
			if(i % minp[j] == 0){
				break;
			}
		}
	}
}
struct DSU{
    std::vector<int>f, siz;
    DSU(){};
    DSU(int n){
        init(n);
    }

    void init(int n){
        f.resize(n + 1);
        std::iota(f.begin(), f.end(), 0);
        siz.assign(n + 1, 1);
    }

    int find(int u){
        while(u != f[u]){
            u = f[u] = f[f[u]];
        }
        return u;
    }

    bool same(int u, int v){
        return find(u) == find(v);
    }

    bool merge(int u, int v){
        u = find(u);
        v = find(v);
        if(u == v){
            return false;
        }
        f[v] = u;
        siz[u] += siz[v];
        return true;
    }

    int size(int x){
        return siz[find(x)];
    }
};
struct Edge{
    i64 w;
    int x, y;
    Edge(i64 w, int x, int y) : w(w), x(x), y(y){};
};
void solve(){
    int n;
    std::cin >> n;
    std::vector<int>a(n);
    std::map<int, std::vector<int>>f;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        while(a[i] > 1){
            f[pr[a[i]]].push_back(i + 1);
            a[i] /= pr[a[i]];
        }
    }

    if(n == 1){
        std::cout << 0 << '\n';
        return;
    }

    std::vector<Edge>edg;
    for(auto [x, y] : f){
        int siz = y.size();
        for(int i = 1; i < siz; i++){
            edg.push_back(Edge(1LL * (y[i] - y[i - 1]) * x, y[i - 1], y[i]));
        }
    }
    std::sort(edg.begin(), edg.end(), [&](const Edge&x, const Edge&y){
        return x.w < y.w;
    });

    DSU dsu(n);
    i64 ans = 0;
    for(int i = 0; i < edg.size(); i++){
        auto [w, u, v] = edg[i];
        if(dsu.merge(u, v)){
            ans = std::max(ans, w);
        }
    }
    if(dsu.size(1) != n){
        ans = -1;
    }
    std::cout << ans << "\n";
}                


int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    std::cin >> T;
    sieve(1e6 + 10);
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
    