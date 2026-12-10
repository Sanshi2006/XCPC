#include<bits/stdc++.h>

using i64 = long long;

void solve(){
	for(int i = 0; i < 11; i++){
		std::string s;
		std::getline(std::cin, s);
		std::cout << s.size();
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
