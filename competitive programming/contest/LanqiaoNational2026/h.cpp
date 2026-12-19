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

constexpr int mod = 998244353;
i64 ksm(i64 a, i64 b){
    a %= mod;
    i64 res = 1;

    while(b){
        if(b & 1){
            res = res * a % mod;
        }
        b >>= 1;
        a = a * a % mod;
    }
    return res;
}

constexpr int N = 1e6 + 10;

std::vector<int>pr, minp;
void sieve(){
    pr.assign(N, 0);
    pr[0] = pr[1] = 1;

    for(int i = 2; i < N; i++){
        if(!pr[i]){
            minp.push_back(i);
        }
        for(int j = 0; j < minp.size(); j++){
            if(1LL * i * minp[j] >= N){
                break;
            }
            pr[i * minp[j]] = 1;
            if(i % minp[j] == 0){
                break;
            }
        }
    }
}

bool check(i64 t){
    int sum = 0;
    while(t){
        sum += t % 10;
        t /= 10;
    }
    int q = std::sqrt(sum);
    if(q * q == sum){
        return true;
    }else{
        return false;
    }
}
void solve(){
    sieve();
    i64 L, R, K;
    std::cin >> L >> R >> K;

    int len = R - L + 1;
    std::vector<int>f(len, 1);

    int M = std::sqrt(R);
    for(int i = 1; i <= M; i++){
        if(!pr[i]){
            for(i64 j = std::max(2LL, (L + i - 1) / i); j <= R / i; j++){
                f[j * i - L] = 0;
            }
        }
    }   

    if(L == 1){
        f[0] = 0;
    }
    for(int i = 0, cnt = 0; i < f.size(); i++){
        if(f[i] && check(L + i)){
            cnt++;
            if(cnt == K){
                std::cout << L + i << "\n";
                return;
            }
        }
    }
    std::cout << "-1\n";
}                

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
    