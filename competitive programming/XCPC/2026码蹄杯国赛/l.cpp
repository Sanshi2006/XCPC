#include<bits/stdc++.h>

int main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	int n, k;
	std::cin >> n >> k;
	
	std::vector<int>a(n);
	int ans = 0;
	for(int i = 0; i < n; i++){
		std::cin >> a[i];
	}
	for(int i = k - 1; i < n; i += k){
		ans += a[i];
	}
	std::cout << ans << "\n";
}
