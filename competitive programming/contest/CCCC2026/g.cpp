#include<bits/stdc++.h>

using i64 = long long;

constexpr int inf = 0x3f3f3f3f;
void solve(){
	int n;
	std::cin >> n;
	std::vector<int>a(n);
	int max = 0, min = inf;
	i64 sum = 0;
	for(int i = 0; i < n; i++){
		std::cin >> a[i];
		sum += a[i];
		min = std::min(min, a[i]);
		max = std::max(max, a[i]);
	}
	
	sum /= n;
	std::cout << max << " " << min << " " << sum << '\n';
	int cnt = 0;
	
	for(int i = 0; i < n; i++){
		if(a[i] > 2 * sum){
			if(cnt){
				std::cout << " ";
			}
			std::cout << i + 1;
			cnt++; 
		}
	}
	if(cnt == 0){
		std::cout << "Normal\n";
	}else{
		std::cout << "\n";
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
