#include<bits/stdc++.h>

using i64 = long long;
constexpr int inf = 0x3f3f3f3f;
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;

void solve(){
	int n, m;
	std::cin >> n >> m;
	
	std::vector<std::vector<int>>cnt(m, std::vector<int>(26, 0));
	std::vector<std::string>a(n);
	for(int i = 0; i < n; i++){
		std::cin >> a[i];
		
		for(int j = 0; j < m; j++){
			cnt[j][a[i][j] - 'a']++;
		}
	}
	
	i64 ans = 0;
	
	for(int i = 0; i < n; i++){
		for(int j = 0; j < m; j++){
			cnt[j][a[i][j] - 'a']--;
		}
		
		int lft = n - i - 1;
		for(int j = 0; j < m; j++){
			ans += lft - cnt[j][a[i][j] - 'a'];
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
