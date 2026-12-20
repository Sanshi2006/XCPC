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
    int n, a, b, c, d;
    std::cin >> n >> a >> b >> c >> d;
    std::string ans;
    if(b == d){
        if(!(b == 1 || b == n)){
            std::cout << "-1\n";
            return;
        }
        for(int i = 1; i < n; i++){
            ans += (b == 1 ? "R" : "L");   
        }
        ans += (a == 1 ? "D" : "U");
        for(int i = 1; i < n; i++){
            ans += (b == 1 ? "L" : "R");   
        }
    }else if(a==c){
        if((std::abs(d - b) - 1) & 1){
            std::cout << "-1\n";
            return;
        }

        if(b < d){
            for(int i = 1; i < b; i++){
                ans += "L";
            }
            ans += (a == 1 ? "D" : "U");
            for(int i = 1; i < b; i++){
                ans += "R";
            }
            int lst = (a == 1 ? 2 : 1);
            for(int i = b + 1; i < d; i++){
                ans += "R";
                ans += (lst == 1 ? "D" : "U");
                lst = (lst == 1 ? 2 : 1);
            }
            for(int i = d; i <= n; i++){
                ans += "R";
            }
            ans += (lst == 1 ? "D" : "U");
            for(int i = n; i > d; i--){
                ans += "L";
            }
        }else{
            for(int i = b; i < n; i++){
                ans += "R";
            }
            ans += (a == 1 ? "D" : "U");
            for(int i = n; i > b; i--){
                ans += "L";
            }
            int lst = (a == 1 ? 2 : 1);
            for(int i = b - 1; i > d; i--){
                ans += "L";
                ans += (lst == 1 ? "D" : "U");
                lst = (lst == 1 ? 2 : 1);
            }
            for(int i = d; i >= 1; i--){
                ans += "L";
            }
            ans += (lst == 1 ? "D" : "U");
            for(int i = 1; i < d; i++){
                ans += "R";
            }
        }   
    }else{
        if((std::abs(d - b) - 1) % 2 == 0){
            std::cout << "-1\n";
            return;
        }

        if(b < d){
            for(int i = 1; i < b; i++){
                ans += "L";
            }
            ans += (a == 1 ? "D" : "U");
            for(int i = 1; i < b; i++){
                ans += "R";
            }
            int lst = (a == 1 ? 2 : 1);
            for(int i = b + 1; i < d; i++){
                ans += "R";
                ans += (lst == 1 ? "D" : "U");
                lst = (lst == 1 ? 2 : 1);
            }
            for(int i = d; i <= n ; i++){
                ans += "R";
            }
            ans += (lst == 1 ? "D" : "U");
            for(int i = n; i > d ; i--){
                ans += "L";
            }
        }else{
            for(int i = b + 1; i <= n; i++){
                ans += "R";
            }
            ans += (a == 1 ? "D" : "U");
            for(int i = b + 1; i <= n; i++){
                ans+="L";
            }
            int lst = (a == 1 ? 2 : 1);
            for(int i = b - 1; i > d; i--){
                ans += "L";
                ans += (lst == 1 ? "D" : "U");
                lst = (lst == 1 ? 2 : 1);
            }
            for(int i = d; i >= 1; i--){
                ans += "L";
            }
            ans += (lst == 1 ? "D" : "U");
            for(int i = 1; i < d; i++){
                ans += "R";
            }
        }   
    }
    std::cout << ans << "\n";
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T=1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  