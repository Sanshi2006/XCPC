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

struct dat{
    int o, x, y;
    dat() : o(-1), x(-1), y(-1) {};
    dat(int o, int x, int y) : o(o), x(x), y(y) {};
    dat(int o, int x) : o(o), x(x) {};
};
void solve(){
    int n;
    std::cin >> n;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    int m;
    std::cin >> m;
    std::vector<dat>b(m);
    for(int i = 0; i < m; i++){
        int o, x, y;
        std::cin >> o >> x;
        if(o == 1){
            std::cin >> y;
            b[i] = dat(o, x, y);
        }else{
            b[i] = dat(o, x);
        }

        if(o == 2){
            a.push_back(x);
            n++;
        }
    }

    std::vector<int>ans;
    int j = n - 1;
    constexpr int N = 1e7 + 10;
    std::vector<int>f(N), fa(N);
    for(int i = m - 1; i >= 0; i--){
        auto [o, x, y] = b[i];

        if(o == 1){
            if(f[y]){
                f[x] = 1;
            }
            if(fa[y]){
                fa[x] = fa[y];
            }else{
                fa[x] = y;
            }
        }else if(o == 2){
            if(!fa[a[j]]){
                fa[a[j]] = a[j];
            }
            if(!f[fa[a[j]]]){
                ans.push_back(fa[a[j]]);
            }
            j--;
        }else{
            f[x] = 1;
        }
    }

    while(j >= 0){
        if(!fa[a[j]]){
            fa[a[j]] = a[j];
        }
        // std::cerr << j << " " << a[j] << " " << fa[a[j]] << " " << f[fa[a[j]]] << std::endl;
        if(!f[fa[a[j]]]){
            ans.push_back(fa[a[j]]);
        }
        j--;
    }

    // for(auto [x, y] : f){
    //     std::cerr << x << std::endl;
    // }
    std::reverse(ans.begin(), ans.end());
    for(int i = 0; i < ans.size(); i++){
        std::cout << ans[i] << " \n"[i == ans.size() - 1];
    }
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