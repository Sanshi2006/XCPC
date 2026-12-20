#include<bits/stdc++.h>

using i64 = long long;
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
    int n = 4;
    std::vector<int>cnt(n + 1);
    int sum = 0;
    for(int i = 1; i <= n; i++){
        std::cin >> cnt[i];
        if(cnt[i] & 1){
            sum ^= i;
        }
    }

    if(sum & 4){
        cnt[4]--;
        sum ^= 4;
    }
    if(sum == 1){
        if(cnt[1]){
            cnt[1]--;
        }else{
            cnt[2]--;
            cnt[3]--;
        }
    }else if(sum == 2){
        if(cnt[2]){
            cnt[2]--;
        }else{
            cnt[1]--;
            cnt[3]--;
        }
    }else if(sum == 3){
        if(cnt[3]){
            cnt[3]--;
        }else{
            cnt[1]--;
            cnt[2]--;
        }
    }
    // for(int i = 1; i <= n; i++){
    //     std::cout << cnt[i] <<  " \n"[i == n];
    // }   

    if(!std::accumulate(cnt.begin(), cnt.end(), 0)){
        std::cout << "0\n";
        return;
    }
    int ans = 1;
    bool ok = true;
    int cntt = 0;
    for(int i = 1; i < n; i++){
        ans += cnt[i] / 2;
        if(cnt[i] % 2 == 0){
            ok = false;
            cntt++; 
        }
    }
    if(cnt[4]){
        ans += ok;
    }else if(cntt == 3){
        ans--;
    }
    ans += std::max(0, cnt[4] / 2 - 1);
    std::cout << ans << "\n";
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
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