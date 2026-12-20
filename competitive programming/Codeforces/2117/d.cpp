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
    bool ok = true;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        if(i && a[i] - a[i - 1] != a[1] - a[0]){
            ok = false;
        }
    }

    if(!ok){
        std::cout << "NO\n";
        return;
    }
    int inx = std::min_element(a.begin(), a.end()) - a.begin();
    int t = a[1] - a[0];
    if(t < 0){
        t = -t;
        for(int i = 0; i < n; i++){
            a[i] -= 1LL * t * (n - i);
            if(a[i] < 0 || a[i] % (n + 1)){
                std::cout << "NO\n";
                return;
            } 
        }
    }else{
        for(int i = 0; i < n; i++){
            a[i] -= 1LL * t * (i + 1);
            if(a[i] < 0 || a[i] % (n + 1)){
                std::cout << "NO\n";
                return;
            }
        }
    }
    std::cout << "YES\n";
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