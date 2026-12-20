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
    std::vector<int>a(n), b(m);
    int N = n + m;
    std::vector<int>v(N + 1);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];    
        v[a[i]]++;
    }
    for(int i = 0; i < m; i++){
        std::cin >> b[i];
    }

    for(int i = N; i >= 1; i--){
        for(int j = 2 * i; j <= N; j += i){
            v[j] += v[i];
        }
    }

    int cnt0 = 0, cnt1 = 0, same = 0;
    for(int i = 0; i < m; i++){
        if(v[b[i]]){
            cnt0++;
        }
        if(v[b[i]] != n){
            cnt1++;
        }
        if(v[b[i]] && v[b[i]] < n){
            same++;
        }
    }
    cnt0 -= same, cnt1 -= same;
    if(same & 1){
        std::cout << (cnt1 > cnt0 ? "Bob\n" : "Alice\n");
    }else{
        std::cout << (cnt0 > cnt1 ? "Alice\n" : "Bob\n");
    }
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