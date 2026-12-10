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

void get1(int n){
    std::vector<int>a;
    for(int i = 2; i <= n; i++){
        a.push_back(i);
        n -= i;
    }
    if(n){
        for(int i = a.size() - 1; i >= 0 && n; i--){
            a[i]++;
            n--;
        }
    }
    i64 res = 1;
    for(auto c : a){
        res *= c;
    }
    std::cout << res << " ";
}

void get2(int n){
    i64 res2 = 1;
    while(n >= 3){
        res2 *= 3;
        n -= 3;
    }
    if(n == 1){
        res2 = res2 / 3 * 4;
    }
    while(n >= 2){
        res2 *= 2;
        n -= 2;
    }
    std::cout << res2 << "\n";
}

void solve(){
    int n;
    std::cin >> n;
    if(n <= 2){
        std::cout << n << " " << n << "\n";
        return;
    }else if(n == 3){
        std::cout << 2 << " " << 3 << "\n";
        return;
    }

    get1(n), get2(n);
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  