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
    int n, k;
    std::cin >> n >> k;

    std::vector<int>a(n), cnt(n + 1);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        cnt[a[i]]++;
    }
    std::sort(a.begin(), a.end());
    a.erase(std::unique(a.begin(), a.end()), a.end());
    n = a.size();
    std::vector<int>v;
    for(int i = 0, j = 0; i < n; i = j){
        while(j < n && a[j] - a[i] <= k){
            v.push_back(cnt[a[j]]);
            j++;
        }

        if(v.back() % 2 == 0 || v.size() > 1){
            std::cout << "YES\n";
            return;
        }
        while(!v.empty()){
            v.pop_back();
        }
    }
    std::cout << "NO\n";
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
    