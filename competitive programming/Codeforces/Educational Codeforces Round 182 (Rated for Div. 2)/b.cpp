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
    int n;
    std::cin >> n;
    std::vector<int>a(n);
    int cnt = 0;
    int sum = 0;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        cnt += (a[i] == 0);
        sum ^= a[i];
        sum ^= (i + 1);
    }
    if(cnt == 1){
        for(int i = 0; i < n; i++){
            if(a[i] == 0){
                a[i] = sum;
                break;
            }
        }
    }
    int l = 0, r = n - 1;
    while(l < n && a[l] == l + 1){
        l++;
    }
    while(r >= 0 && a[r] == r + 1){
        r--;
    }
    int ans;
    if(l < r){
        ans = r - l + 1;
    }else{
        ans = 0;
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

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  