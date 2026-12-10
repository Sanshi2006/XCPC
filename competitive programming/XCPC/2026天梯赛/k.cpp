#include<bits/stdc++.h>

using i64 = long long;
using pii = std::pair<int, int>;
constexpr int inf = 0x3f3f3f3f;

void solve(){
	int n;
	std::cin >> n;
	std::vector<std::vector<pii>>adj(n);
	
	for(int i = 1; i < n; i++){
		int f, s;
		std::cin >> f >> s;
		
		adj[f].push_back({i, s});
	}
		
	std::vector<pii>res;
	auto dfs = [&](auto &&self, int u, int cur) -> void {
		if(u && adj[u].empty()){
			res.push_back({cur, u});
			return;
		}
		
		for(auto c : adj[u]){
			int x = c.first;
			int y = c.second;
			self(self, x, std::min(cur, y));
		}
	};
	dfs(dfs, 0, inf);
	std::sort(res.begin(), res.end(), [](const pii &x, const pii &y){
		if(x.first == y.first){
			return x.second < y.second;
		}else{
			return x.first > y.first;
		}
	});
	std::cout << res[0].first << "\n";
	bool f = false;
	for(int i = 0; i < res.size() && res[i].first == res[0].first; i++){
		if(f){
			std::cout << " ";
		}
		std::cout << res[i].second;
		f = true;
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
