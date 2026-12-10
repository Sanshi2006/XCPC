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
    std::vector<int>a(n), b(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    for(int i = 0; i < n; i++){
        std::cin >> b[i];
    }

    std::vector c(n + 1, std::vector<int>(2));
    std::vector d(n + 1, std::vector<int>(2));

    int ans = 0;
    for(int i = n - 1; i >= 0; i--){
        if(a[i] == b[i]){
            ans = i + 1;
            break;
        }

        int t = i % 2;
        if(c[a[i]][t] || d[b[i]][t] || c[a[i]][t ^ 1] || d[a[i]][t] || d[b[i]][t ^ 1] || c[b[i]][t]){
            ans = i + 1;
            break;
        }

        if(d[a[i]][t ^ 1]){
            if(d[a[i]][t ^ 1]== 1 && b[i + 1] == a[i]){
                
            }else{
                ans = i + 1;
                break;
            }
        }
        if(c[b[i]][t ^ 1]){
            if(c[b[i]][t ^ 1] == 1 && a[i + 1] == b[i]){

            }else{
                ans = i + 1;
                break;
            }
        }
        c[a[i]][t]++;
        d[b[i]][t]++;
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