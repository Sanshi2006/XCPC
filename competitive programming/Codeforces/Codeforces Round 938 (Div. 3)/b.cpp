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
    int n, c, d;
    std::cin >> n >> c >> d;
    int min = inf;
    std::map<int, int>cnt;
    for(int i = 0; i < n * n; i++){
        int x;
        std::cin >> x;
        cnt[x]++;
        min = std::min(min, x);
    }
    
    int r = 0;
    bool ok = true;
    while(r < n){
        cnt[min]--;
        int tmp = min;
        for(int j = 1; j < n; j++){
            if(cnt[tmp + d]){
                cnt[tmp + d]--;
                tmp += d;
            }else{
                ok = false;
                break;
            }
        }
        if(!ok){
            break;
        }

        if(r < n - 1){
            if(cnt[min + c]){
                min += c;
            }else{
                ok = false;
                break;
            }
        }
        if(!ok){
            break;
        }
        r++;
    }

    std::cout << (ok ? "YES\n" : "NO\n");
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