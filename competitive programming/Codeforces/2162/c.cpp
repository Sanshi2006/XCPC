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
    int a, b;
    std::cin >> a >> b;

    int x = 0;
    int mx;
    for(int i = 31; i >= 0; i--){
        if(a >> i & 1){
            mx = i;
            break;
        }
    }
    for(int i = 0; i <= mx; i++){
        if(a >> i & 1){

        }else{
            x += (1 << i);
        }
    }
    if(a + x < b){
        std::cout << "-1\n";
        return;
    }
    std::vector<int>res;
    res.push_back(x);
    a += x;
    x = 0;
    for(int i = 0; i <= mx; i++){
        if((a ^ b) >> i & 1){
            x += (1 << i);
        }
    }
    res.push_back(x);
    std::cout << res.size() << "\n";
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

    int T=1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  