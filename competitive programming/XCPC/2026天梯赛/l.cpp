#include<bits/stdc++.h>

using i64 = long long;
using pii = std::pair<int, int>;
constexpr int inf = 0x3f3f3f3f;

void solve(){
	int n, m;
	std::cin >> n >> m;
	
	std::vector<std::vector<pii>>adj(n);
	
	for(int i = 0; i < m; i++){
		int u, v, w;
		std::cin >> u >> v >> w;
		u--, v--;
		adj[u].push_back({v, w});
	}	
	
	for(int i = 0; i < n; i++){
		std::sort(adj[i].begin(), adj[i].end(), [](const pii &x, const pii &y){
			if(x.second == y.second){
				return x.first < y.first;
			}else{
				return x.second > y.second;
			}
		});
	}
	
	int k;
	std::cin >> k;
	std::vector<int>vis;
	while(k--){
		int r;
		std::cin >> r;
		r--;
		vis.assign(n, 0);
		std::vector<int>res;
		vis[r] = 1;
		
		auto dfs = [&](auto &&self, int u) -> void {
			res.push_back(u);
			
			for(auto c : adj[u]){
				int x = c.first, y = c.second;
				if(vis[x]){
					continue;
				}else{
					vis[x] = 1;
					self(self, x);
					return;
				}
			}
		};
		
		dfs(dfs, r);
		for(int i = 0; i < res.size(); i++){
			std::cout << res[i] + 1;
			if(i == res.size() - 1){
				std::cout << "\n";
			}else{
				std::cout << "->";
			}
		}
	}
}

int main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	int T = 1;
//	std::cin >> T;
	while(T--){
		solve();
	}
	return 0;
}
