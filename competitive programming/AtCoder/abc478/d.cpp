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
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fLL;
constexpr int inf = 0x3f3f3f3f;

void solve(){
    int n, q;
    std::cin >> n >> q;

    std::vector<std::vector<int>>add(n);
    std::vector<std::vector<int>>del(n + 1);
    for(int i = 0; i < q; i++){
        int l, r, x;
        std::cin >> l >> r >> x;
        l--, r--;
        add[l].push_back(x);
        del[r + 1].push_back(x);
    }

    std::vector<int>cnt(q + 1);
    int num = q;
    for(int i = 0; i < n; i++){
        for(auto c : add[i]){
            cnt[c]++;
            if(cnt[c] == 1){
                num--;
            }
        }
        for(auto c : del[i]){
            cnt[c]--;
            if(cnt[c] == 0){
                num++;
            }
        }
        std::cout << q - num << " \n"[i == n - 1];
    }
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
    