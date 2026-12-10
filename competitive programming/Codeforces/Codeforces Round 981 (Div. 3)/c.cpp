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
    int n;
    std::cin >> n;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    int l = 1, r = n - 2;
    while(l <= r){  
        if(a[l] != a[l - 1] && a[r] != a[r + 1]){
            l++, r--;
            continue;
        }

        if((a[l] == a[l - 1]) + (a[r] == a[r + 1]) >= (a[l] == a[r + 1]) + (a[r] == a[l - 1])){
            std::swap(a[l], a[r]);
        }
        l++, r--;
    }

    int ans = 0;
    for(int i = 1; i < n; i++){
        ans += (a[i] == a[i - 1]);
    }
    std::cout << ans << "\n";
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