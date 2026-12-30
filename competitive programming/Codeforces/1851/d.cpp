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
    std::vector<int>cnt(n + 1);
    i64 lst = 0;
    int cnt0 = 0, cnt1 = 0;
    std::vector<i64>a(n - 1);
    for(int i = 0; i < n - 1; i++){
        std::cin >> a[i];
        i64 x = a[i] - lst;
        if(x <= n){
            cnt[x]++;
            if(cnt[x] > 1){
                cnt1++;
            }
        }else{
            cnt0++;
        }
        lst = a[i];
    }
    i64 sum = 1LL * n * (n + 1) / 2;
    if(a.back() > sum || cnt0 >= 2){
        std::cout << "NO\n";
        return;
    }
    if(a.back() < sum){
        int lst = sum - a.back();
        for(int i = 1; i <= n; i++){
            if(cnt1 || (i != lst && !cnt[i])){
                std::cout << "NO\n";
                return;
            }
        }
        std::cout << "YES\n";
        return;
    }
    if(cnt0){
        bool f = false;
        int x = 0, y = 0;
        for(int i = 1; i <= n; i++){
            if(!cnt[i]){
                if(x && y){
                    f = true;
                    break;
                }else if(x){
                    y = i;
                }else{
                    x = i;
                }
            }
        }
        if(cnt1 || f){
            std::cout << "NO\n";
            return;
        }
        i64 need = 0;
        lst = 0;
        for(int i = 0; i < n - 1; i++){
            if(a[i] - lst > n){
                need = a[i] - lst;
                break;
            }
            lst = a[i];
        }
        if(need == x + y){
            std::cout << "YES\n";
        }else{
            std::cout << "NO\n";
        }
    }else{
        int x = 0, y = 0, need = 0;
        for(int i = 1; i <= n; i++){
            if(!cnt[i]){
                if(x && y){
                    std::cout << "NO\n";
                    return;
                }else if(x){
                    y = i;
                }else{
                    x = i;
                }
            }
            if(cnt[i] == 2){
                need = i;
            }
        }
        std::cout << ((x && y && need == x + y) ? "YES\n" : "NO\n");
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
    