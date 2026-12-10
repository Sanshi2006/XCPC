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
    int n, m, k;
    std::cin >> n >> m >> k;
    std::vector<int>a(n), b(m);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    for(int i = 0; i < m; i++){
        std::cin >> b[i];
    }
    int inxa = 0, inxb = 0, cnt = 0;
    while(cnt < k - 1){
        if(inxa >= a.size()){
            cnt++;
            inxb++;
        }else if(inxb >= b.size()){
            cnt++;
            inxa++;
        }else{
            if(a[inxa] <= b[inxb]){
                inxa++;
            }else{
                inxb++;
            }
            cnt++;
        }
    }

    if(inxa >= a.size()){
        std::cout << b[inxb] << "\n";
    }else if(inxb >= b.size()){
        std::cout << a[inxa] << "\n";
    }else{
        std::cout << std::min(a[inxa], b[inxb]) << "\n";
    }
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  