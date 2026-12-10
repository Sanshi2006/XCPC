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
    int n, k, l, r;
    std::cin >> n >> k >> l >> r; 
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    std::map<int, int>cnt;
    int cur = 0;
    auto add = [&](int x){
        cnt[a[x]]++;
        if(cnt[a[x]] == 1){
            cur++;
        }
    };
    auto del = [&](int x){
        cnt[a[x]]--;
        if(!cnt[a[x]]){
            cur--;
        }
    };
    std::vector<int>lft(n, inf), rht(n, inf);
    for(int i = 0, j = 0; i < n; i++){
        add(i);
        while(cur > k || i - j + 1 > r){
            del(j);
            j++;
        }
        if(cur == k && i - j + 1 >= l){
            lft[i] = j;
        }
    }
    cnt.clear();
    cur = 0;
    for(int i = 0, j = 0; i < n; i++){
        add(i);
        while(cur > k || i - j + 1 > r){
            del(j);
            j++;
        }
        while(i - j + 1 > l){
            del(j);
            if(cur < k){
                add(j);
                break;
            }
            j++;
        }
        if(cur == k && i - j + 1 >= l){
            rht[i] = j;
        }
    }
    i64 ans = 0;
    for(int i = 0; i < n; i++){
        if(lft[i] != inf && rht[i] != inf && lft[i] <= rht[i]){
            ans += rht[i] - lft[i] + 1;
            // std::cout << i << ": " << lft[i] << " " << rht[i] << "\n";
        }
    }
    std::cout << ans << "\n";
}           

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T=1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  