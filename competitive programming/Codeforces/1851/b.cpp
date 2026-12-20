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
    std::vector<int>flg(n);
    std::vector<int>a, b;
    for(int i = 0; i < n; i++){
        int x;
        std::cin >> x;
        flg[i] |= (x % 2);
        if(x % 2){
            a.push_back(x);
        }else{
            b.push_back(x);
        }
    }
    std::sort(a.begin(), a.end());
    std::sort(b.begin(), b.end());
    std::vector<int>c(n);
    for(int i = 0, j = 0, k = 0; i < n; i++){
        if(flg[i]){
            c[i] = a[j++];
        }else{
            c[i] = b[k++];
        }
    }
    for(int i = 1; i < n; i++){
        if(c[i] < c[i - 1]){
            std::cout << "NO\n";
            return;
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