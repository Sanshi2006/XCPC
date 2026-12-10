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
    int n;
    std::cin >> n;
    std::vector<std::array<int, 3>>a(n);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < 2; j++){
            std::cin >> a[i][j];
        }
        a[i][2] = i + 1;
    }

    std::sort(a.begin(), a.end(), [&](const std::array<int, 3>& x, const std::array<int, 3>& y){
        if(x[0] == y[0]){
            return x[1] > y[1];
        }else{
            return x[0] < y[0];
        }
    });


    auto check = [&](int mid){
        int need = mid;
        int sum = 0;

        std::vector<int>t;
        for(int i = 0, j; i < n; i = j){
            j = i;

            int cnt = 0;
            while(j < n && a[j][0] == a[i][0]){
                
                int cur = j - i + 1;
                if(a[j][1] >= need - sum - cur){
                    cnt = cur;
                }
                j++;
            }

            t.push_back(cnt);
            sum += cnt;
        }

        if(sum < mid){
            t.resize(0);
        }
        return t;

    };
    
    int lo = 0, hi = n + 1;
    
    int ans;
    std::vector<int>t;
    while(lo <= hi){
        int mid = lo + hi >> 1;
        
        auto it = check(mid);

        if(it.empty()){
            hi = mid - 1;
        }else{
            ans = mid;
            t = it;
            lo = mid + 1;
        }
    }

    std::vector<int>res;

    for(int i = 0, j = 0, k = 0; i < n && res.size() < ans; i = j, k++){
        while(j < n && a[j][0] == a[i][0]){
            if(j - i + 1 <= t[k]){
                res.push_back(a[j][2]);
            }
            j++;
        }
    }
    std::cout << ans << "\n";
    
    for(int i = 0; i < ans; i++){
        std::cout << res[i] << " \n"[i == ans - 1];
    }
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
    