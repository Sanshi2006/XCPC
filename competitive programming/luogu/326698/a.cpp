#include <algorithm>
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
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;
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
void solve(){
    std::map<int, int>f;
    f['a' - 'a']++, f['e' - 'a']++, f['i' - 'a']++, f['o' - 'a']++, f['u' - 'a']++;
    int n = 341799, m = 5;
    std::vector<i64>a(4);//00 01 10 11
    
    {

        std::vector dp(n + 1, std::vector<i64>(26 ,0));
        for(int i = 0; i < 26; i++){
            if(!f[i]){
                dp[1][i] = 1;
            }
        }    
        for(int i = 2; i <= n; i++){
            std::vector<i64>sum(2);
            for(int j = 0; j < 26; j++){
                sum[0] += dp[i - 1][j];
                if(!f[j]){
                    sum[1] += dp[i - 1][j];
                }
            }
    
            for(int j = 0; j < 26; j++){
                if(!f[j]){
                    dp[i][j] = sum[0];
                }else{
                    dp[i][j] = sum[1];
                }
            }
        }
    
        for(int i = 0; i < 26; i++){
            if(!f[i]){
                a[0] = (a[0] + dp[n][i]) % mod; 
            }else{
                a[1] = (a[1] + dp[n][i]) % mod;
            }
        }
    }

    {

        std::vector dp(n + 1, std::vector<i64>(26 ,0));
        for(int i = 0; i < 26; i++){
            if(f[i]){
                dp[1][i] = 1;
            }
        }    
        for(int i = 2; i <= n; i++){
            std::vector<i64>sum(2);
            for(int j = 0; j < 26; j++){
                sum[0] += dp[i - 1][j];
                if(!f[j]){
                    sum[1] += dp[i - 1][j];
                }
            }
    
            for(int j = 0; j < 26; j++){
                if(!f[j]){
                    dp[i][j] = sum[0];
                }else{
                    dp[i][j] = sum[1];
                }
            }
        }
    
        for(int i = 0; i < 26; i++){
            if(!f[i]){
                a[2] = (a[2] + dp[n][i]) % mod; 
            }else{
                a[3] = (a[3] + dp[n][i]) % mod;
            }
        }
    }

    i64 ans = 0;
    for(int i = 0; i < 16; i++){
        std::vector<std::vector<int>>v(3, std::vector<int>(2, 1));
        i64 res = 1;
        if(i & 1){
            v[0][0] = v[1][0] = 0;
            res = res * 5 % mod;
        }else{
            res = res * 21 % mod;
        }

        if(i >> 1 & 1){
            v[1][0] = v[2][0] = 0;
            res = res * 5 % mod;
        }else{
            res = res * 21 % mod;
        }

        if(i >> 2 & 1){
            v[0][1] = v[1][1] = 0;
            res = res * 5 % mod;
        }else{
            res = res * 21 % mod;
        }

        if(i >> 3 & 1){
            v[1][1] = v[2][1] = 1;
            res = res * 5 % mod;
        }else{
            res = res * 21 % mod;
        }

        std::vector<i64>t(3);
        for(int i = 0; i < 3; i++){
            int x = v[i][0] * 2 + v[i][1];
            if(x == 0){
                t[i] = a[0];
            }else if(x == 1){
                t[i] = (a[0] + a[1]) % mod;
            }else if(x == 2){
                t[i] = (a[2] + a[0]) % mod;
            }else{
                t[i] = (a[0] + a[1] + a[2] + a[3]) % mod;
            }

            res = res * t[i] % mod;
        }
        ans = (ans + res) % mod;
    }
    std::cout << ans << "\n";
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
    