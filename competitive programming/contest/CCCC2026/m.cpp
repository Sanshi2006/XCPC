#include<bits/stdc++.h>

using i64 = long long;
using pii = std::pair<int, int>;
constexpr int inf = 0x3f3f3f3f;

struct Info{
	int real, adg, e;
	std::string id;
	
	Info(){};
	Info(int real, int e, std::string s, int adg) : real(real), e(e), id(s), adg(adg){};  
};

void solve(){
	int n;
	std::cin >> n;
	
	std::vector<Info>a(n);
	for(int i = 0; i < n; i++){
		std::cin >> a[i].real >> a[i].e >> a[i].id >> a[i].adg;
	}	
	
	std::sort(a.begin(), a.end(), [&](const Info &x, const Info &y){
		return x.real < y.real;	
	});
	std::vector<int>f(n + 10, -1);
	std::vector<int>vis(n + 10);
	std::priority_queue<pii, std::vector<pii>, std::greater<>>que1;
	std::priority_queue<std::pair<std::string, int>, std::vector<std::pair<std::string, int>>, std::greater<>>que2;
	
	std::vector<std::pair<int, std::string>>res;
		
//	for(int i = 0; i < n; i++){
//		std::cout << a[i].id << "\n";
//	}
	for(int i = 1, j = 0; res.size() < n; i++){
		while(j < n && a[j].real <= i){
			if(a[j].adg >= 80){
				que1.push({a[j].e, j});
			}else{
				que2.push({a[j].id, j});
			}
			f[a[j].e] = j;
			j++;
		}
		
//		std::cout << i << " " << f[i] << "\n";
		if(f[i] != -1 && !vis[f[i]]){
			res.push_back({i, a[f[i]].id});
			vis[f[i]] = 1;
		}else if(!que1.empty()){
			res.push_back({i, a[que1.top().second].id});
			vis[que1.top().second] = 1;
			que1.pop();
		}else if(!que2.empty()){
			res.push_back({i, a[que2.top().second].id});
			vis[que2.top().second] = 1;
			que2.pop();
		}
		while(!que1.empty() && vis[que1.top().second]){
			que1.pop();
		}
		while(!que2.empty() && vis[que2.top().second]){
			que2.pop();
		}
		
	}
	
	for(int i = 0; i < n ; i++){
		std::cout << res[i].first << " " << res[i].second << "\n";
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
