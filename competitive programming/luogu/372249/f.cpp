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
    int n;
    std::cin >> n;

    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    std::sort(a.begin(), a.end(), std::greater<>());
    auto check = [&](int mid){
        std::priority_queue<int>que;
        for(int i = 0; i < n && a[i] >= mid; i++){
            que.push(a[i]);
        }

        int need = n - que.size();
        while(!que.empty() && need){
            int x = que.top();
            if(x >= mid + 2){
                que.pop();
                que.push(x - 1);
                que.push(x - 2);
                need--;
            }else{
                return false;
            }
        }
        return need == 0;
    };

    int lo = a.back(), hi = a.front();
    int ans = a.back();
    while(lo <= hi){
        int mid = lo + hi >> 1;
        if(check(mid)){
            ans = mid;
            lo = mid + 1;
        }else{
            hi = mid - 1;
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
    