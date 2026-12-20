#include<bits/stdc++.h>

using i64 = long long;
constexpr int inf = 0x3f3f3f3f;
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;

void solve(){
	int n;
	std::cin >> n;
	
	std::vector<std::vector<int>>a(n, std::vector<int>(2));
	for(int i = 0; i < n; i++){
		for(int j = 0; j < 2; j++){
			std::cin >> a[i][j];
		}
	}	
	
	i64 ans = INF;
	for(int i = 0; i < n; i++){
		i64 max = 0;
		for(int j = 0; j < n; j++){
			int x = std::abs(a[i][0] - a[j][0]);
			int y = std::abs(a[i][1] - a[j][1]);
			max = std::max(max, 1LL * x + y);
		}
		ans = std::min(ans, max);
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
