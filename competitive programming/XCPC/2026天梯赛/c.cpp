#include<bits/stdc++.h>

using i64 = long long;

void solve(){
	int a, b;
	std::cin >> a >> b;
	int d = b - a;
		
	std::cout << d << "\n";
	if(d > 250){
		std::cout << "jiu ting tu ran de...\n";
	}else if(d <= 0){
		std::cout << "hai sheng ma?\n";
	}else{
		std::cout << "nin tai cong ming le!\n";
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
