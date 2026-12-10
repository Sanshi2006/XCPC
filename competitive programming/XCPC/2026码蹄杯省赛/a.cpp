#include<bits/stdc++.h>

using i64 = long long;
constexpr int inf = 0x3f3f3f3f;

void solve(){
	int n;
	std::cin >> n;
	int up = 0, down = inf, l = inf, r = 0;
		
	for(int i = 0; i < n; i++){
		int x, y;
		std::cin >> x >> y;
		up = std::max(up, y);
		down = std::min(down, y);
		l = std::min(l, x);
		r = std::max(r, x);
	}
	
	i64 ans = 1LL * (r - l) * (up - down);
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
