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
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    int ans = 0;
    for(int i = 0, j = 0; i < n; i = j){
        j = i + 1;
        int r = a[i];
        ans++;
        while(j < n){
            if(a[j] <= a[i]){
                break;
            }else if(a[j] == r + 1){
                if(a[j - 1] == r){
                    r = a[j];
                    j++;
                }else{
                    break;
                }
            }else if(a[j] > r){
                break;
            }else {
                if(a[j] - a[j - 1] > 1){
                    break;
                }else{
                    j++;
                }
            }
        }
    }
    std::cout << ans << "\n";
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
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