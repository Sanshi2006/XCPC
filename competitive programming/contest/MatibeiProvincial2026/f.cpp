#include<bits/stdc++.h>

using i64 = long long;
constexpr int inf = 0x3f3f3f3f;
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;
using pii = std::pair<int, int>;

constexpr int N = 6000 + 10;
constexpr int M = 3000;
constexpr int mod = 998244353;

struct DSU{
	std::vector<int>f, siz;
	int n; 
	
	DSU(int n_){
		n = n_ + 1;
		init();
	}
	
	void init(){
		f.resize(n);
		std::iota(f.begin(), f.end(), 0);
		siz.assign(n, 1);
	}
	
	int find(int x){
		while(x != f[x]){
			x = f[x] = f[f[x]];
		}
		return x;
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
		
		siz[u] += siz[v];
		f[v] = u;
		return true;
	}
	
	int size(int x){
		return siz[find(x)];
	}
};
void solve(){
	int n, m;
	std::cin >> n >> m;
	
	DSU dsu(n);
	std::vector<std::vector<int>>a(m, std::vector<int>(2));
	for(int i = 0; i < m; i++){
		for(int j = 0; j < 2; j++){
			std::cin >> a[i][j];
		}
		
		dsu.merge(a[i][0], a[i][1]);
	}
	
	std::vector<int>cnt(n + 1);
	
	for(int i = 0; i < m; i++){
		cnt[dsu.find(a[i][0])]++;
	}
	
	int ans = 0;
	for(int i = 1; i <= n; i++){
		if(dsu.find(i) == i){
			int s = dsu.size(i);
			if(cnt[i] <= s){
				ans += cnt[i];
			}else{
				if((cnt[i] - s) & 1){
					ans += s - 1;
				}else{
					ans += s;
				}
			}
			
		}
	}
	std::cout << ans << "\n";
}

int main(){
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);
	
	int T = 1;
//	std::cin >> T;
	while(T--){
		solve();
	}
	return 0;
} 
/*


*/
