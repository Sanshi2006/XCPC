#include<bits/stdc++.h>

int main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	std::string s;
	std::cin >> s;
	int cnt = 0;
	for(int i = 0; i < s.size(); i++){
		if(s[i] >= 'a' && s[i] <= 'z'){
			cnt++;
		}
	}
	if(cnt == s.size() || cnt == 0){
		std::cout << "Yes\n";
	}else{
		std::cout << "No\n";
	}
}
