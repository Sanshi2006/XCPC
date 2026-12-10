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
    int n;
    std::cin >> n;
    std::vector a(n, std::vector<int>(4));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < 3; j++){
            std::cin >> a[i][j];
        }
        a[i][3] = i;
    }
    std::sort(a.begin(), a.end(), [&](const std::vector<int> & x,const std::vector<int> & y){
        return x[2] < y[2];
    });
    std::vector<int>pre(n, 1), suf(n, 1);
    auto check = [&] (int i, int j){
        int aa = a[i][0] - a[j][0];
        int bb = a[i][1] - a[j][1];
        int cc = a[i][2] - a[j][2];
        if(!aa){
            return bb == 0 && cc;
        } 
        return 1LL * bb * bb - 4LL * aa * cc < 0; 
    };
    for(int i = 0; i < n; i++){
        for(int j = 0; j < i; j++){
            if(check(i, j)){
                pre[i] = std::max(pre[i], pre[j] + 1);
            }
        }
    }
    for(int i = n - 1; i >= 0; i--){
        for(int j = i + 1; j < n; j++){
            if(check(i, j)){
                suf[i] = std::max(suf[i], suf[j] + 1);
            }
        }
    }
    std::vector<int>res(n);
    for(int i = 0; i < n; i++){
        int inx = a[i][3];
        res[inx] = pre[i] + suf[i] - 1; 
    }
    for(int i = 0; i < n; i++){
        std::cout << res[i] << " \n"[i == n - 1];
    }
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T=1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  