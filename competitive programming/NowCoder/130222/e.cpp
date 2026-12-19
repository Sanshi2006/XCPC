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
    int n, k;
    std::cin >> n >> k;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    if(k == 0){
        for(int i = 0; i < n; i++){
            std::cout << a[i] << " \n"[i == n - 1];
        }
        return;
    }
    std::vector<int>res;
    int inx = 1, lst = a[0];
    for(int j = 0; inx < n && j < k; inx++, j++){
        res.push_back(std::min(lst, a[inx]));
        lst = std::max(lst, a[inx]);
    }
    std::cout << lst << " ";
    for(int i = inx; i < n; i++){
        std::cout << a[i] << " ";
    }
    for(auto c : res){
        std::cout << c << " ";
    }
    std::cout << "\n";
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