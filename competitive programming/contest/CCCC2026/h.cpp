#include<bits/stdc++.h>

using i64 = long long;

constexpr int inf = 0x3f3f3f3f;
void solve(){
	int n;
	std::string s;
	std::cin >> n >> s;
	
	while(n--){
		int o;
		std::cin >> o;
		
		if(o == 1){
			std::string t;
			std::cin >> t;
			int len = t.size();
//			std::cout << s << " " << t << "\n";
			std::vector<int>a;
			for(int i = 0; i + len - 1 < s.size() && a.size() < 3; i++){
				if(s.substr(i, len) == t){
					a.push_back(i);
				}
			}
			if(a.size() == 0){
				std::cout << "-1\n";
			}else if(a.size() < 3){
				for(int i = 0; i < a.size(); i++){
					std::cout << a[i] << " \n"[i == a.size() - 1];
				}
			}else{
				for(int i = 0; i < 3; i++){
					std::cout << a[i] << " \n"[i == 2];
				}
			}
		}else if(o == 2){
			int p;
			std::string t;
			std::cin >> p >> t;
			for(int i = t.size() - 1; i >= 0; i--){
				s.insert(s.begin() + p, t[i]);
			}
			std::cout << s << "\n";
		}else{
			int l, r;
			std::cin >> l >> r;
			while(l <= r){
				std::swap(s[l], s[r]);
				l++, r--;
			}
			std::cout << s << "\n";
		}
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
