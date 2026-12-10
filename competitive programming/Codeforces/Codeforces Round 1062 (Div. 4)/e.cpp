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
    int n, k, x;
    std::cin >> n >> k >> x;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    std::sort(a.begin(), a.end());
    int d, lo = 0, hi = x;
    auto check = [&](int mid){
        int sum = 0;
        for(int i = 1; i < n; i++){
            int l = a[i - 1] + mid;
            int r = a[i] - mid;
            if(r >= l){
                sum += r - l + 1;
            }
        }
        sum += std::max(0, a[0] - mid + 1);
        sum += std::max(0, x - (a.back() + mid) + 1);
        return sum >= k;
    };
    while(lo <= hi){
        int mid = lo + hi >> 1;
        if(check(mid)){
            d = mid;
            lo = mid + 1;
        }else{
            hi = mid - 1;
        }
    }
    std::vector<int>res;
    {
        int q = 0;
        while(k && q <= a[0] - d){
            res.push_back(q);
            q++, k--;
        }
    }
    for(int i = 1; i < n && k; i++){
        int l = a[i - 1] + d;
        int r = a[i] - d;
        while(!res.empty() && l <= res.back()){
            l++;
        }
        while(l <= r && k){
            res.push_back(l++);
            k--;
        }
    }
    {
        int l = a.back() + d;
        while(k && !res.empty() && l <= res.back()){
            l++;
        }
        while(k && l <= x){
            res.push_back(l);
            l++, k--;
        }
    }
    for(auto c : res){
        std::cout << c << " ";
    }
    std::cout << "\n";
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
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