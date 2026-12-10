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
    std::vector<pii>b(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        b[i] = std::pair{a[i], i};
    }
    std::vector<int>L(n), R(n), stk;
    stk.push_back(0);
    for(int i = 0; i < n; i++){
        while(!stk.empty() && a[stk.back()] < a[i]){
            stk.pop_back();
        }
        if(!stk.empty()){
            L[i] = stk.back();
        }else{
            L[i] = -1;
        }
        stk.push_back(i);
    }
    stk.clear();
    stk.push_back(n - 1);
    for(int i = n - 1; i >= 0; i--){
        while(!stk.empty() && a[stk.back()] <= a[i]){
            stk.pop_back();
        }
        if(!stk.empty()){
            R[i] = stk.back();
        }else{
            R[i] = n;
        }
        stk.push_back(i);
    }

    // for(int i = 0; i < n; i++){
    //     std::cout << L[i] << " \n"[i == n - 1];
    // }
    // for(int i = 0; i < n; i++){
    //     std::cout << R[i] << " \n"[i == n - 1];
    // }
    std::sort(b.begin(), b.end());
    i64 ans = 1LL * n * n;

    auto calc = [&](int x, int l, int r){
        int inx = std::lower_bound(b.begin(), b.end(), std::pair{x, 0}) - b.begin();
        if(inx >= n){
            return 0;
        }

        int lo = std::lower_bound(b.begin() + inx, b.end(), std::pair{x, l}) - b.begin();
        int hi = std::lower_bound(b.begin() + inx, b.end(), std::pair{x, r}) - b.begin();
        return hi - lo;
    };  
    for(int i = 0; i < n; i++){
        if(~a[i] & 1){
            continue;
        }
        if(i - L[i] <= R[i] - i){
            for(int j = L[i] + 1; j <= i; j++){
                ans -= 2 * calc(a[i] + 1 - a[j], i, R[i]);
            }
        }else{
            for(int j = i; j < R[i]; j++){
                ans -= 2 * calc(a[i] + 1 - a[j], L[i], i);
            }
        }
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