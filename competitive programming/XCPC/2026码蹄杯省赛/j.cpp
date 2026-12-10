#include<bits/stdc++.h>

using i64 = long long;


void solve(){
	std::string s;
	int a, b;
	std::cin >> s >> a >> b;
	
	for(int i = 0; i < b; i++){
		s.pop_back();
	}
	for(int i = a; i < s.size(); i++){
		std::cout << s[i];
	}
	std::cout << "\n";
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
