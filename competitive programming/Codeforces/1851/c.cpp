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
    int n, k;
    std::cin >> n >> k;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    int l = 0, r = n - 1;
    int cnt = 0;
    while(l <= r && cnt < k){
        cnt += (a[l] == a[0]);
        l++;
    }
    if(a[0] == a[n - 1]){
        std::cout << (cnt >= k ? "YES\n" : "NO\n");
        return;
    }
    int cnt1 = 0;
    while(r >= l && cnt1 < k){
        cnt1 += (a[r] == a[n - 1]);
        r--;
    }
    if(cnt >= k && cnt1 >= k){
        std::cout << "YES\n";
    }else{
        std::cout << "NO\n";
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