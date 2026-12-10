#include<bits/stdc++.h>

using i64 = long long;

void solve(){
	int n;
	std::cin >> n;
	
	i64 ans;
	if(n % 2){
		ans = 1LL * n / 2 * n;
	}else{
		ans = 1LL * n * (n - 2) / 2;		
	}
	
	if(n % 3 == 0){
		int t = n / 3;
		ans -= 2LL * t;
	}
	
	std::cout << ans << "\n";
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
