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
    int n = 3;
    std::vector<std::array<int, 3>>a(2);
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < n; j++){
            std::cin >> a[i][j];
        }
    }
    std::vector<int>p(n), q(n);
    std::iota(p.begin(), p.end(), 0);
    std::iota(q.begin(), q.end(), 0);

    i64 ans = -INF;
    do{ 
        do{
            i64 tmp = 0;
            auto b = a;
            for(int i = 0, j = 0; i < n; i++){
                while(b[0][p[i]]){
                    int d = std::min(b[0][p[i]], b[1][q[j]]);
                    if(q[j] == (p[i] + 2) % n){
                        tmp -= d;
                    }else if(p[i] == (q[j] + 2) % n){
                        tmp += d;
                    }
                    b[0][p[i]] -= d, b[1][q[j]] -= d;
                    if(!b[1][q[j]]){
                        j++;
                    }
                }
            }
            ans = std::max(ans, tmp);
        }while(std::next_permutation(p.begin(), p.end()));
    }while(std::next_permutation(q.begin(), q.end()));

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