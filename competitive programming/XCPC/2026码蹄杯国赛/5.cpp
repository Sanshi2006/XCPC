#include<bits/stdc++.h>

using i64 = long long;
using pli = std::pair<i64, int>;

struct Fenwick{
	std::vector<int>a;
	int n;
	
	Fenwick(int n_ = 0){
		n = n_ + 1;
		init();
	}
	
	void init(){
		a.assign(n, 0);
	}
	
	void add(int pos, int k){
		for(int i = pos; i < n; i += i & -i){
			a[i] += k;
		}
	}
	
	int sum(int pos){
		int ans = 0;
		for(int i = pos; i; i -= i & -i){
			ans += a[i];
		}
		return ans;
	}
	
	int rangesum(int l, int r){
		if(!l){
			return sum(r);
		}else{
			return sum(r) - sum(l - 1);
		}
	}
};

void solve(){
	int n;
	std::string s;
	std::cin >> n >> s;
	std::vector<int>a(n + 1);
	s = " " + s;
	
	std::vector<i64>pre(n + 1);
	for(int i = 1; i <= n; i++){
		std::cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	
	std::map<i64, int>f;
	std::vector<int>lft(n + 1);
	std::vector<i64>del(n + 1);
	
	f[0] = 0;
	for(int i = 1, cur = 0; i <= n; i++){
		cur += (s[i] == 'a' ? 1 : -1);
		if(cur < 0){
			f.clear();
			f[0] = i;
			continue;
		}
		
		if(f.find(cur) != f.end()){
			if(s[i] != 'a'){
				del[i] = pre[i] - pre[f[cur]];
				lft[i] = f[cur];
			}
			
			if(pre[i] > pre[f[cur]]){
				f[cur] = i;
			}
		}else{
			f[cur] = i;
		}
	}
	
	
//	for(int i = 1; i <= n; i++){
//		std::cout << del[i] << " \n"[i == n];
//	}
//	
//	for(int i = 1; i <= n; i++){
//		std::cout << lft[i] << " \n"[i == n];
//	}
	
	std::priority_queue<pli, std::vector<pli>, std::greater<>>que;
	for(int i = 1; i <= n; i++){
		if(del[i] < 0){
			que.push({del[i], i});
		}
	}
	
	Fenwick fen(n + 1);
	
	i64 ans = pre[n];
	while(!que.empty()){
		auto [w, i] = que.top();
		que.pop();
		
		if(fen.rangesum(lft[i] + 1, i)){
			continue;
		}
		
		std::cerr << lft[i] + 1 << " " << i << std::endl;
		ans -= w;
		fen.add(lft[i] + 1, 1);
		fen.add(i + 1, -1);
	}
	std::cout << ans << "\n";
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
