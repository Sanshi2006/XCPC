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
    int a, b, n, m;
    std::cin >> a >> b >> n >> m;
    std::vector<pii>x(n), y(n);

    for(int i = 0; i < n; i++){
        int p, q;
        std::cin >> p >> q;
        x[i] = {p, q};
        y[i] = {q, p};
    }

    std::sort(x.begin(), x.end());
    std::sort(y.begin(), y.end());
    int up = a, down = 1, lft = 1, rht = b;

    int ans[2]{};
    int l[2]{}, r[2]{n - 1, n - 1};
    for(int i = 0; i < m; i++){
        char c;
        int k;
        std::cin >> c >> k;

        if(c == 'U'){
            while(l[0] <= r[0] && x[l[0]].first < down + k){
                if(x[l[0]].second >= lft && x[l[0]].second <= rht){
                    ans[i % 2]++;
                }
                l[0]++;
            }
            down += k;
        }else if(c == 'D'){
            while(l[0] <= r[0] && x[r[0]].first > up - k){
                if(x[r[0]].second >= lft && x[r[0]].second <= rht){
                    ans[i % 2]++;
                }
                r[0]--;
            }
            up -= k;
        }else if(c == 'L'){
            while(l[1] <= r[1] && y[l[1]].first < lft + k){
                if(y[l[1]].second >= down && y[l[1]].second <= up){
                    ans[i % 2]++;
                }
                l[1]++;
            }
            lft += k;
        }else{
            while(l[1] <= r[1] && y[r[1]].first > rht - k){
                if(y[r[1]].second >= down && y[r[1]].second <= up){
                    ans[i % 2]++;
                }
                r[1]--;
            }
            rht -= k;
        }   
    }

    std::cout << ans[0] << " " << ans[1] << "\n";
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