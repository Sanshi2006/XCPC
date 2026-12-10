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
    std::vector<int>a, b, c, vis(n + 1);
    for(int i = 2; i <= n; i += 2){
        vis[i] = 1;
        a.push_back(i);
    }
    for(int i = 3; i <= n; i += 6){
        vis[i] = 1;
        b.push_back(i);
    }
    for(int i = 1; i <= n; i++){
        if(!vis[i]){
            c.push_back(i);
        }
    }
    std::vector<int>res;
    if(!c.empty()){
        res.push_back(c[0]);
    }
    int inx = 1;
    int i = 0;
    for(; i + 1 < a.size() && inx < c.size(); i += 2, inx++){
        res.push_back(a[i]);
        res.push_back(a[i + 1]);
        res.push_back(c[inx]);
    }
    while(i < a.size()){
        res.push_back(a[i++]);
    }
    i = 0;
    for(; i + 1 < b.size() && inx < c.size(); i += 2, inx++){
        res.push_back(b[i]);
        res.push_back(b[i + 1]);
        res.push_back(c[inx]);
    }
    while(i < b.size()){
        res.push_back(b[i++]);
    }
    while(inx < c.size()){
        res.push_back(c[inx++]);
    }
    assert(res.size() == n);
    for(int i = 0; i < n; i++){
        std::cout << res[i] << " \n"[i == n - 1];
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