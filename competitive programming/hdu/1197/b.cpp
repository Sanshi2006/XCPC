#include<bits/stdc++.h>

using i64 = long long;
using u32 = unsigned;
using i128 = __int128;
using pii = std::pair<int, int>;
using pll = std::pair<i64, i64>;
using pil = std::pair<int, i64>;
using pli = std::pair<i64, int>;
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;
constexpr int inf = 0x3f3f3f3f;

void solve(){
    int n, k;
    std::cin >> n >> k;
    if(k == 1){
        std::cout << "-1\n";
        return;
    }else if(k == 2){
        if(n == 1){
            std::cout << 1 << "\n";
        }else{
            std::cout << "-1\n";
        }
        return;
    }else if(k == 3){
        if(n == 1){
            std::cout << 1 << "\n";
        }else if(n == 2){
            std::cout << 1 << " " << 4 << "\n";
        }else{
            std::cout << "-1\n";
        }
        return;
    }

    std::vector<int>res(n), pre(k + 1);
    pre[0] = 1;
    int cur = 0;
    for(int i = 0, j = 1; i < n; i++, j++){
        int cnt = 0;
        while(pre[(cur - (k - j % k) + k) % k]){
            // std::cerr << cur << " " << j << " "<< (cur - (k - j % k) + k) % k << std::endl;
            j++;
            cnt++;
            if(cnt >= k){
                std::cout << "-1\n";
                return;
            }
        }
        cur = (cur + j) % k;
        pre[cur] = 1;
        res[i] = j;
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