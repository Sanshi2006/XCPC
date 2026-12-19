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
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fLL;
constexpr int inf = 0x3f3f3f3f;


void solve(){
    int n;
    std::cin >> n;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    std::sort(a.begin(), a.end());
    std::vector<int>b(n);
    int l = 0, r = n - 1;
    for(int i = 0; i < n; i++){
        if(!l || a[i] != b[l - 1]){
            b[l++] = a[i]; 
        }else{
            b[r--] = a[i];
        }
    }

    std::vector<int>f(n);
    for(int i = 0, mx = -1; i < n; i++){
        if(b[i] > mx){
            f[i] = 1;
        }
        mx = std::max(mx, b[i]);
    }
    for(int i = n - 1, mx = -1; i >= 0; i--){
        if(b[i] > mx){
            f[i] = 1;
        }
        mx = std::max(mx, b[i]);
    }
    int ans = std::accumulate(f.begin(), f.end(), 0);
    std::cout << ans << "\n";
    for(int i = 0; i < n; i++){
        std::cout << b[i] << " \n"[i == n - 1];
    }
}                


int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
    