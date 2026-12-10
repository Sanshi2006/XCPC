#include<bits/stdc++.h>

using i64 = long long;
using pii = std::pair<int, int>;
constexpr int inf = 0x3f3f3f3f;

constexpr int mod = 998244353;
void solve(){
	int n;
	std::cin >> n;
	
	std::vector<int>a(n);
	for(int i = 0; i < n; i++){
		std::cin >> a[i];
		a[i]--;
	}
	
	std::vector<int>b(n, -1);
	int ans = 0;
	
	auto dfs = [&](auto &&self, int inx) -> void {
		if(inx >= n){
			bool ok = true;
			for(int i = 0; i < n; i++){
				if(a[b[i]] != b[a[i]]){
					ok = false;
					break;
				}
			}
			ans += ok;
			ans %= mod;
			return;
		}
		
		for(int i = 0; i < n; i++){
			b[inx] = i;
			if(a[inx] <= inx && a[b[inx]] != b[a[inx]]){
				b[inx] = -1;
				continue;
			}
			self(self, inx + 1);
			b[inx] = -1;
		}
	};
	
	dfs(dfs, 0);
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
