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
    int n, a, b;
    std::cin >> n >> a >> b;

    i64 q = 0;
    for(int i = 0; i < 1e7 + 5e6; i++){
        q += std::sqrt(i);
    }

    int s;
    std::cin >> s;
    std::vector<std::array<int, 3>>c(s);
    for(int i = 0; i < s; i++){
        int t;
        char p;
        std::string v;
        std::cin >> t >> p >> v;
        // std::cerr << t << " " << p << " " << v << std::endl;
        int y = p - 'A';
        if(v == "ac"){
            c[i] = {t, y, 1};
        }else if(v == "rj"){
            c[i] = {t, y, -1};
        }else{
            c[i] = {t, y, 0};
        }
    }

    // std::sort(c.begin(), c.end(), [&](const std::array<int, 3>&x, const std::array<int, 3>&y){
    //     return x[0] < y[0];
    // });

    std::vector<int>vis(26, 0), f(26, 0);

    int num = 0, ans = -1, cnt = 0;
    i64 time = 0;
    int i = 0;
    for( ; i < s && c[i][0] < 240; i++){
        if(vis[c[i][1]]){
            continue;
        }

        auto [x, y, z] = c[i];
        if(z == 1){
            time += f[y] * 20 + x;
            vis[y] = 1; 
            num++;

            if(num > a || (num == a && time < b)){
                std::cout << 0 << "\n";
                return;
            }
        }else if(z == -1){
            f[y]++;
        }
    }

    std::vector<int>d;

    for(int j = i; j < s; j++){
        auto [x, y, z] = c[j];

        if(vis[y]){
            continue;
        }

        d.push_back(x + f[y] * 20);
        vis[y] = 1;
    }
    std::sort(d.begin(), d.end());

    for(int i = 0, cnt = 0; i < d.size(); i++){  
        time += d[i];
        num++;
        cnt++;

        if(num > a || (num == a && time < b)){
            ans = cnt;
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