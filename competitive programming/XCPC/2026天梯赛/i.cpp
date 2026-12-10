#include<bits/stdc++.h>

using i64 = long long;
using pii = std::pair<int, int>;
constexpr int inf = 0x3f3f3f3f;
void solve(){
	int n, t;
	std::cin >> n >> t;
	
	std::vector<pii>a(n);
	std::vector<int>res;
	for(int i = 0; i < n; i++){
		std::cin >> a[i].first;
		a[i].second = i + 1;
	}
	
	while(!a.empty()){
		std::vector<pii>nxt;
		int sum = 0;
		for(int i = 0; i < a.size(); i++){
			if(a[i].first > t){
				nxt.push_back(a[i]);
				sum += a[i].first;
			}else{
				res.push_back(a[i].second);
			}
		}
		a = nxt;
		if(!a.empty()){
			std::reverse(a.begin(), a.end());
			t = sum / (int)a.size();
		}
	}
	
	for(int i = 0; i < n; i++){
		std::cout << res[i] << " \n"[i == n - 1];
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
