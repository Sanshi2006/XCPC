#include<bits/stdc++.h>

using i64 = long long;
using pii = std::pair<int, int>;
constexpr int inf = 0x3f3f3f3f;


void solve(){
	int n;
	std::cin >> n;
	
	std::vector<std::vector<int>>a(n, std::vector<int>(2));
	std::vector<std::vector<std::vector<int>>>adj(2, std::vector<std::vector<int>>(n + 1));
	std::vector<std::vector<int>>cnt(2, std::vector<int>(n));
	std::vector<int>vis(n);
	for(int i = 0; i < n; i++){
		std::cin >> a[i][0] >> a[i][1];
		a[i][0]--, a[i][1]--;
		adj[0][a[i][0]].push_back(i);
		adj[1][a[i][1]].push_back(i);
		cnt[0][a[i][0]]++, cnt[1][a[i][1]]++;
	}
	
	bool ok = true;
	for(int i = 0; i < 2; i++){
		for(int j = 0; j < n; j++){
			ok &= cnt[i][j];
		}
	}
	if(ok){
		std::cout << 2 * n << "\n";
		return;
	}
	std::vector<int>inx(2, 0);
	std::vector<std::vector<int>>t(2, std::vector<int>(n));
	std::iota(t[0].begin(), t[0].end(), 0);
	std::iota(t[1].begin(), t[1].end(), 0);
	int ans = 0;
	while(inx[0] < n && inx[1] < n){
		std::sort(t[0].begin() + inx[0], t[0].end(), [&](const int &x, const int &y){
			return cnt[0][x] > cnt[1][y];
		});
		std::sort(t[1].begin() + inx[1], t[1].end(), [&](const int &x, const int &y){
			return cnt[1][x] > cnt[1][y];
		});
		
		ans++;
		if(cnt[0][t[0][inx[0]]] >= cnt[1][t[1][inx[1]]]){
			for(auto c : adj[0][t[0][inx[0]]]){
				if(!vis[c]){
					ans++;
					vis[c] = 1;
					cnt[1][a[t[0][inx[0]]][1]]--;
				}
			}
			inx[0]++;
		}else{
			for(auto c : adj[1][t[1][inx[1]]]){
				if(!vis[c]){
					ans++;
					vis[c] = 1;
					cnt[0][a[t[1][inx[1]]][0]]--;
				}
			}
			inx[1]++;
		}
		
		while(inx[0] < n && vis[t[0][inx[0]]]){
			inx[0]++;
		}
		while(inx[1] < n && vis[t[1][inx[1]]]){
			inx[1]++;
		}
	}
	
	for(int i = inx[0]; i < n; i++){
		ans += cnt[0][t[0][i]];
	}
	for(int i = inx[1]; i < n; i++){
		ans += cnt[1][t[1][i]];
	}
	ans = std::min(ans, 2 * n);
	std::cout << ans << '\n';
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
