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
    int n, x, y;
    std::cin >> n >> x >> y;
    std::vector<int>a, b;
    for(int i = 1; i <= x; i++){
        int q;
        std::cin >> q;
        a.push_back(q);
    }
    for(int i = x + 1; i <= y; i++){
        int q;
        std::cin >> q;
        b.push_back(q);
    }
    for(int i = y + 1; i <= n; i++){
        int q;
        std::cin >> q;
        a.push_back(q);
    }

    int mn = inf, inx;
    for(int i = 0; i < b.size(); i++){
        if(b[i] < mn){
            mn = b[i];
            inx = i;
        }
    }

    int aa = 0;
    while(aa < a.size() && a[aa] < mn){
        std::cout << a[aa] << " ";
        aa++;
    }
    for(int i = inx; i < b.size(); i++){
        std::cout << b[i] << " ";
    }
    for(int i = 0; i < inx; i++){
        std::cout << b[i] << " ";
    }
    while(aa < a.size()){
        std::cout << a[aa] << " ";
        aa++;
    }
    std::cout << "\n";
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