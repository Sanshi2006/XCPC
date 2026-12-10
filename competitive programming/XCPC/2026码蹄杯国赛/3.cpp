#include<bits/stdc++.h>

using i64 = long long;

void solve(){
	int n;
	std::cin >> n;
	
	std::vector<std::array<int, 4>>a(n);
	for(int i = 0; i < n; i++){
		for(int j = 0; j < 4; j++){
			std::cin >> a[i][j];
		}
	}
	
	std::vector<int>ans(n, -1);
	
	auto check = [&](int i, int j){
		int down = a[i][0], up = a[i][2];
		int lft = a[i][1], rht = a[i][3];
		assert(down < up && lft < rht);
		for(int r = 0; r < 4; r += 2){
			for(int c = 1; c < 4; c += 2){
				int row = a[j][r];
				int col = a[j][c];
				if(row >= down && row <= up && col >= lft && col <= rht){
					return true;
				}
			}
		}
		return false;
	};
	
	for(int i = 0; i < n; i++){
		for(int j = 0; j < n; j++){
			if(i == j){
				continue;
			}
			if(check(i, j)){
				ans[i]++;
				ans[j]++;
			}
			
		}
	}
	for(int i = 0; i < n; i++){
		std::cout << ans[i] / 2 << " \n"[i == n - 1];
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

/*
1 3 2 0
3 2
1 3 2 0
3 7
1 3 2 2
6 2
1 3 2 2
6 7
2 1 0 1 0

*/
