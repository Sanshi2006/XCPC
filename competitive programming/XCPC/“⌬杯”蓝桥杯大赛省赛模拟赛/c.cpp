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
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;
constexpr int inf = 0x3f3f3f3f;

void solve(){
    int n, m;
    std::cin >> n >> m;
    std::string s;
    std::cin >> s;

    int inx = 0;
    for(int i = 0; i < m; i++){
        char c;
        std::cin >> c;
        if(c == 'L'){
            if(inx){
                inx--;
            }
        }else if(c == 'R'){
            if(inx + 1 < n){
                inx++;
            }
        }else if(c == 'U'){
            int t = s[inx] - '0';
            t = (t + 1) % 10;
            s[inx] = (char)('0' + t);
        }else{
            int t = s[inx] - '0';
            t = (t - 1 + 10) % 10;
            s[inx] = (char)('0' + t);
        }
    }
    std::cout << s << "\n";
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