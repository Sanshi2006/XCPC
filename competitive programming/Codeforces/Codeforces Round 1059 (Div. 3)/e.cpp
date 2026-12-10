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
    int n, k;
    std::cin >> n >> k;
    std::vector<int>a(n), vis(n + 1);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        vis[a[i]] = 1;
    }
    std::vector<int>b;
    for(int i = 1; i <= n; i++){
        if(!vis[i]){
            b.push_back(i);
            break;
        }
    }
    if(b.empty()){
        for(int i = 0; i < 3; i++){
            b.push_back(a[i]);
        }
    }else{
        for(int i = 1; i <= n; i++){
            if(i != a[n - 1] && i != b.back()){
                b.push_back(i);
                break;
            }
        }
        b.push_back(a.back());
    }
    for(int i = 0; k; i++, k--){
        std::cout << b[i % 3] << " \n"[k == 1];
    }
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