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
    int n, k, pb, ps;
    std::cin >> n >> k >> pb >> ps;
    std::vector<int>p(n + 1), a(n + 1);
    for(int i = 1; i <= n; i++){
        std::cin >> p[i];
    }
    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
    }

    i64 sum1 = 0, sum2 = 0;
    std::vector<int>vis(n + 1, 0);
    
    {
        int cur = pb;
        std::vector<int>v;
        while(!vis[cur]){
            vis[cur] = 1;
            v.push_back(a[cur]);
            cur = p[cur];
        }
        i64 tmp = 0;
        int hav = k;
        for(int i = 0; i < v.size() && hav; i++, hav--){
            sum1 = std::max(sum1, tmp + 1LL * hav * v[i]);
            tmp += v[i];
        }
    }

    {
        vis.assign(n + 1, 0);
        int cur = ps;
        std::vector<int>v;
        while(!vis[cur]){
            vis[cur] = 1;
            v.push_back(a[cur]);
            cur = p[cur];
        }
        i64 tmp = 0;
        int hav = k;
        for(int i = 0; i < v.size() && hav; i++, hav--){
            sum2 = std::max(sum2, tmp + 1LL * hav * v[i]);
            tmp += v[i];
        }
    }

    if(sum1 == sum2){
        std::cout << "Draw\n";
    }else if(sum1 > sum2){
        std::cout << "Bodya\n";
    }else{
        std::cout << "Sasha\n";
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