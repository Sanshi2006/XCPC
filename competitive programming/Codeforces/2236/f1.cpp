#include<bits/stdc++.h>

using i64 = long long;
using u32 = unsigned;
using u64 = unsigned long long;
using i128 = __int128;
using u128 = unsigned __int128;
using pii = std::pair<int,int>;
using pll = std::pair<i64,i64>;
using pli = std::pair<i64,int>;
using pil = std::pair<int,i64>;
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fLL;
constexpr int inf = 0x3f3f3f3f;

std::vector<int>pr, minp;
void sieve(int n_){
	pr.assign(n_, 0);
	pr[0] = 1, pr[1] = 1;
	//筛质数
	// for(int i = 2; i < n_; i++){
	// 	if(!pr[i]){
	// 		minp.push_back(i);
	// 	}
	// 	int siz = minp.size();
	// 	for(int j = 0; j < siz; j++){
	// 		if(i * minp[j] >= n_){
	// 			break;
	// 		}
	// 		pr[i * minp[j]] = 1;
	// 		if(i % minp[j] == 0){
	// 			break;
	// 		}
	// 	}
	// }
	// 求最小质因数
	for(int i = 2; i < n_; i++){
		if(!pr[i]){
			pr[i] = i;
			minp.push_back(i);
		}
		int siz = minp.size();
		for(int j = 0; j < siz; j++){
			if(i * minp[j] >= n_){
				break;
			}
			pr[i * minp[j]] = minp[j];
			if(i % minp[j] == 0){
				break;
			}
		}
	}
}
constexpr int mod = 1e9 + 7;
void solve(){   
    int n, x;
    std::cin >> n >> x;

    std::map<int, int>cnt;
    for(int i = 0; i < n; i++){
        int x;
        std::cin >> x;
        while(x > 1){
            cnt[pr[x]]++;
            x /= pr[x];
        }
    }

    i64 ans = 1;
    for(auto [x, y] : cnt){
        ans = ans * (y + 1) % mod;
    }
    std::cout << ans << "\n";
}                

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    std::cin >> T;
    sieve(5e5 + 10);
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
    