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

void solve(){
    int n, k, m;
    std::cin >> n >> k >> m;
    std::vector<int>a(n), cnt(k + 1), flg(n), res(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        cnt[a[i]]++;
        if(~cnt[a[i]] & 1){
            flg[i] = 1;
        }
    }

    i64 ans = 0;
    int t = m / n, q = m % n;
    for(int i = 0; i < n; i++){
        if(cnt[a[i]] & 1){
            res[i] = t / 2;
            if((t & 1) && flg[i]){
                res[i] ++;
            }
        }else{
            if(flg[i]){
                res[i] = t; 
            }
        }
    }

    for(int i = 1; i <= k; i++){
        if((t & 1) && (cnt[i] & 1)){
            cnt[i] = 1;
        }else{
            cnt[i] = 0;
        }
    }

    for(int i = 0; i < q; i++){
        if(cnt[a[i]]){
            res[i]++;
            cnt[a[i]]--;
        }else{
            cnt[a[i]]++;
        }
    }

    for(int i = 0; i < n; i++){
        std::cout << res[i] << " \n"[i == n - 1];
    }
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
#endif  

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  