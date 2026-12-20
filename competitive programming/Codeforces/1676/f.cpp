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
    int n, k;
    std::cin >> n >> k;
    std::vector<int>a(n);
    std::map<int, int>cnt;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        cnt[a[i]]++;
    }
    std::vector<int>b;
    for(auto [x, y] : cnt){
        if(y >= k){
            b.push_back(x);
        }
    }
    if(b.empty()){
        std::cout << "-1\n";
        return;
    }
    int l = -1, r = -1, mx = 0;
    for(int i = 0, j; i < b.size(); i = j){
        j = i + 1;
        while(j < b.size() && b[j] - b[j - 1] == 1){
            j++;
        }
        if(j - i > mx){
            l = b[i], r = b[j - 1];
            mx = j - i;
        }
    }
    std::cout << l << " " << r << "\n";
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