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
    int n, m;
    std::cin >> n >> m;
    std::vector<int>a(n);

    auto get = [](int x){
        int cnt = 0;
        while(x){
            cnt++;
            x /= 10;
        }
        return cnt;
    };

    auto rev = [](int x){
        int res = 0;
        while(x){
            res = res * 10 + x % 10;
            x /= 10;
        }
        return res;
    };

    auto calc = [&](int x){
        return get(x) - get(rev(x));
    };

    std::vector<int>b;
    int sum = 0;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        sum += get(a[i]);
        int t = calc(a[i]);
        if(t > 0){
            b.push_back(t);
        }
    }
    
    std::sort(b.begin(), b.end(), std::greater<>());
    for(int i = 0; i < b.size(); i += 2){
        sum -= b[i];
    }

    std::cout << (sum >= m + 1 ? "Sasha\n" : "Anna\n");
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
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