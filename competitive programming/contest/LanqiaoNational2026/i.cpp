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
    std::string s;
    std::cin >> n >> s;

    int cnt = 0;
    i64 sum = 0;
    for(int i = 0; i < n; i++){
        if(s[i] == '1'){
            cnt++;
            sum += i;
        }
    }

    std::string ans;
    for(int i = 0; i < n; i++){
        if(!cnt){
            ans += '0';
            continue;
        }

        bool f = true;
        if(i + cnt >= n){
            f = false;
        }else{
            i64 x = 1LL * (i + 1 + i + cnt) * cnt / 2;
            i64 y = 1LL * (n - cnt + n - 1) * cnt / 2;
            if(!(x <= sum && sum <= y)){
                f = false;
            }
        }

        if(f){
            ans += '0';
        }else{
            ans += '1';
            cnt--;
            sum -= i;
        }
    }
    std::cout << ans << '\n';
}                


int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
    