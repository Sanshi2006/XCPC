#include<bits/stdc++.h>

using i64 = long long;

void solve(){
	int n, x;
	std::cin >> n >> x;
	
	std::vector<int>vis(n + 1);
	std::vector<int>res;
	for(int i = 1; i <= n; i++){
		if(i >= x){
			res.push_back(i);
		}else if(!vis[x - i]){
			vis[i] = 1;
			res.push_back(i);
		}
	}
	std::cout << res.size() << "\n";
	for(auto c : res){
		std::cout << c << " ";
	}
	std::cout << "\n";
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
