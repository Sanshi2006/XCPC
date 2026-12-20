#include<bits/stdc++.h>
#include <numeric>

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

    int mex = n + 1;
    for(int i = 0; i <= n; i++){
        if(!cnt[i]){
            mex = i;
            break;
        }
    }

    int inx = n + 1;
    for(int i = 0; i <= n; i++){
        if(cnt[i] != 1){
            inx = i;
            break;
        }
    }

    // std::cerr << mex << " " << inx << std::endl;
    int sum = std::accumulate(cnt.begin() + inx, cnt.end(), 0);
    if(mex == inx){
        k--;
        int q;
        // std::cerr << sum << std::endl;
        if(sum > 1){
            q = (k % 2 == 0 ? mex : mex + 1);
        }else{
            q = mex;
        }
        for(int i = 0; i < n; i++){
            if(a[i] >= mex){
                a[i] = q;
            }
        }
    }else if(k == 1){
        for(int i = 0; i < n; i++){
            if(cnt[a[i]] > 1 || a[i] >= mex){
                a[i] = mex;
            }
        }
    }else{
        k -= 2;
        int q;
        if(sum > 1){
            q = (k % 2 == 0 ? inx : inx + 1);
        }else{
            q = inx;
        }
        for(int i = 0; i < n; i++){
            if(a[i] >= inx){
                a[i] = q;
            }
        }
    }
    i64 ans = std::accumulate(a.begin(), a.end(), 0LL);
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
    