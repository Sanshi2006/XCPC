#include<bits/stdc++.h>

using i64 = long long;

void solve(){
	int n;
	std::cin >> n;
	constexpr int N = 100000;
	std::vector<int>v(N + 1);
	
	for(int i = 0; i < n; i++){
		int a, b;
		std::cin >> a >> b;
		if(b == 0){
			v[a] = std::max(v[a], 1);
		}else{
			v[a] = 2;
		}
	}
	
	int cnt = 0;
	for(int i = 0; i <= N; i++){
		if(v[i] == 1){
			if(cnt){
				std::cout << " ";
			}
			std::cout << i;
			cnt++;
		}
	}
	if(cnt == 0){
		std::cout << "NONE\n";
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
