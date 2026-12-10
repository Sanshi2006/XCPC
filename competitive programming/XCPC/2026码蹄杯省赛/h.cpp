#include<bits/stdc++.h>

using i64 = long long;


void solve(){
	int n;
	std::cin >> n;
	
	i64 ans = 0;
	for(int i = 0; i < n; i++){
		int x;
		std::cin >> x;
		std::vector<int>a, b;
		for(int j = 0; j < 4; j++){
			a.push_back(x >> j & 1);
		}
		for(int j = 4; j < 8; j++){
			b.push_back(x >> j & 1);
		}
		std::reverse(a.begin(), a.end());
		std::reverse(b.begin(), b.end());
		
		int res = 0;
		for(int i = 0; i < 4; i++){
			res = res * 2 + a[i];
		}
		for(int i = 0; i < 4; i++){
			res = res * 2 + b[i];
		}
		ans += res;
	}
	std::cout << ans << '\n';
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
