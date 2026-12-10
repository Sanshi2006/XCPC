#include<bits/stdc++.h>

using i64 = long long;
using pii = std::pair<int, int>;
constexpr int inf = 0x3f3f3f3f;

void solve(){
	int n;
	std::cin >> n;
	std::vector<pii>a(n);
	for(int i = 0; i < n; i++){
		std::cin >> a[i].first;
		a[i].second = i + 1;
	}	
		
	std::sort(a.begin(), a.end());
	bool f = false;
	
	for(int i = 0; i < n; i++){
		if(a[i].first == a[n - 1].first){
			if(f){
				std::cout << " ";
			}
			std::cout << a[i].second;
			f = true;
		}
	}
	std::cout << "\n";
	int q;
	std::cin >> q;
	while(q--){
		int x;
		std::cin >> x;
		int lo = 0, hi = n - 1;
		int res = 0;
		while(lo <= hi){
			int mid = lo + hi >> 1;
			if(a[mid].first > x){
				res = a[mid].second;
				hi = mid - 1;
			}else{
				lo = mid + 1;
			}
		}
		std::cout << res << "\n";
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
