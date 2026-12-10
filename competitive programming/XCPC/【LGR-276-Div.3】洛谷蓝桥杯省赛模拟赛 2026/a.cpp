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

int f[] = {0, 1, 0, 1, 0, 1, 0, 1, 1, 0, 1, 0, 1};
void solve(){
    // int ans = 0;
    // for(int i = 2240; i < 9876; i++){
    //     for(int j = 1; j < 13; j++){
    //         int m;
    //         if(j == 2){
    //             if(i % 400 == 0 || (i % 100 && i % 4 == 0)){
    //                 m = 29;
    //             }else{
    //                 m = 28;
    //             }
    //         }else{
    //             m = (f[j] ? 31 : 30);
    //         }
    //         for(int k = 1; k <= m; k++){
    //             std::vector<int>cnt(10);
    //             std::string s = std::to_string(i) + std::to_string(j) + std::to_string(k);
    //             for(auto c : s){
    //                 cnt[c - '0']++;
    //             }
    //             std::vector<int>a;
    //             for(int q = 0; q < 10; q++){
    //                 if(cnt[q]){
    //                     a.push_back(cnt[q]);
    //                 }
    //             }
    //             std::sort(a.begin(), a.end());
    //             ans += (a.front() == a.back());
    //         }
    //     }
    // } 

    // for(int j = 10; j < 13; j++){
    //     int m = (f[j] ? 31 : 30);
    //     for(int k = 1; k <= m; k++){
    //         std::vector<int>cnt(10);
    //         std::string s = "2239" + std::to_string(j) + std::to_string(k);
    //         for(auto c : s){
    //             cnt[c - '0']++;
    //         }
    //         std::vector<int>a;
    //         for(int q = 0; q < 10; q++){
    //             if(cnt[q]){
    //                 a.push_back(cnt[q]);
    //             }
    //         }
    //         std::sort(a.begin(), a.end());
    //         ans += (a.front() == a.back());
    //     }
    // }
    // std::cout << ans << "\n";
    std::cout << "210778\n";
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