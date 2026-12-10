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

int a[][6] = {
    {11, 8, 3, 27, 24, 1},
    {2, 21, 16, 35, 17, 4},
    {9, 29, 20, 30, 5, 10},
    {36, 33, 13, 6, 23, 7},
    {31, 14, 15, 28, 12, 25},
    {34, 19, 18, 37, 22, 39}
};
void solve(){
    // std::vector<std::array<int, 4>>b;

    // for(int i = 0; i < 6; i++){
    //     for(int j = 0; j < 6; j++){
    //         if(j + 1 < 6 && (a[i][j] + a[i][j + 1]) % 2){
    //             b.push_back({i, j, i, j + 1});
    //         }
    //         if(i + 1 < 6 && (a[i][j] + a[i + 1][j]) % 2){
    //             b.push_back({i, j, i + 1, j});
    //         }
    //     }
    // }
    // std::cout << b.size() << "\n";
    // int ans = 0;
    // for(int i = 0; i < b.size(); i++){
    //     std::map<pii, int>f;
    //     auto [xi, yi, xj, yj] = b[i];
    //     f[{xi, yi}]++, f[{xj, yj}]++;
    //     for(int j = i + 1; j < b.size(); j++){
    //         auto [xxi, yyi, xxj, yyj] = b[j];
    //         if(!f[{xxi, yyi}]){
    //             f[{xxi, yyi}] = 1;
    //         }else{
    //             continue;
    //         }
    //         if(!f[{xxj, yyj}]){
    //             f[{xxj, yyj}] = 1;
    //         }else{
    //             continue;
    //         }
    //         for(int k = j + 1; k < b.size(); k++){
    //             auto [c, d, e, g] = b[k];
    //             if(!f[{c, d}] && !f[{e, g}]){
    //                 ans++;
    //             }
    //         }
    //     }
    // }
    // std::cout << ans << "\n";
    std::cout << "3506\n";
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  