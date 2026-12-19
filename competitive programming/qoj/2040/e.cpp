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
    i64 k;
    std::cin >> n >> k;

    std::vector<int>a(n + 1);
    i64 sum = k;

    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
        sum += a[i];
    }

    std::sort(a.begin(), a.end());

    std::vector<i64>pre(n + 1);
    for(int i = 1; i <= n; i++){
        pre[i] = pre[i - 1] + a[i];
    }

    std::vector<i64>b;
    for(int i = 1; i <= std::sqrt(sum); i++){
        if(sum / i * i == sum){
            b.push_back(sum / i);
            if(sum / i != i){
                b.push_back(i);
            }
        }
    }

    std::sort(b.begin(), b.end(), std::greater<>());

    i64 ans;
    int max = a.back();
    for(auto c : b){
        i64 t;
        if(c >= max){
            t = 1LL * n * c - pre[n];
        }else{
            int lst = 0;

            i64 m = (max + c - 1) / c * c;

            t = 0;
            for(i64 i = c; i <= m; i += c){
                int inx = std::upper_bound(a.begin() + lst, a.end(), i) - a.begin();

                t += i * (inx - 1 - lst) - pre[inx - 1] + pre[lst];
                lst = inx - 1;
            }
        }
        if(t <= k){
            ans = c;
            break;
        }
    }

    std::cout << ans << "\n";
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
    