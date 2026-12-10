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
	for(int i = 2; i < n_; i++){
		if(!pr[i]){
			minp.push_back(i);
		}
		int siz = minp.size();
		for(int j = 0; j < siz; j++){
			if(i * minp[j] >= n_){
				break;
			}
			pr[i * minp[j]] = 1;
			if(i % minp[j] == 0){
				break;
			}
		}
	}
	//求最小质因数
	// for(int i = 2; i < n_; i++){
	// 	if(!pr[i]){
	// 		pr[i] = i;
	// 		minp.push_back(i);
	// 	}
	// 	int siz = minp.size();
	// 	for(int j = 0; j < siz; j++){
	// 		if(i * minp[j] >= n_){
	// 			break;
	// 		}
	// 		pr[i * minp[j]] = minp[j];
	// 		if(i % minp[j] == 0){
	// 			break;
	// 		}
	// 	}
	// }
}
constexpr int N = 1e5 + 10;
std::vector<int>dp(N);
void init(){
    sieve(N);
    dp[0] = dp[1] = 0;
    for(int i = 0; i < N; i++){
        if(!dp[i]){
            for(auto c : minp){
                if(i + c < N){
                    dp[i + c] = 1;
                }
            }
        }
    }
}
void solve(){
    int n;
    std::cin >> n;
    std::cout << (dp[n] ? "1v\n" : "2v\n");
}                


int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    std::cin >> T;
    init();
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
    