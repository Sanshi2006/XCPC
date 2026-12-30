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

    std::vector<int>ans;
    ans.push_back(1);
    int x = 3, y = 2;
    for(int i = 0; i < n - 1; i++){
        if(s[i] == '0'){
            if(ans.back() & 1){
                if(x <= n){
                    ans.push_back(x);
                    x += 2;
                }else{
                    break;
                }
            }else{  
                if(y <= n){
                    ans.push_back(y);
                    y += 2;
                }else{
                    break;
                }
            }
        }else{
            if(ans.back() & 1){
                if(y <= n){
                    ans.push_back(y);
                    y += 2;
                }else{
                    break;
                }
            }else{
                if(x <= n){
                    ans.push_back(x);
                    x += 2;
                }else{
                    break;
                }
            }
        }
    }
    if(ans.size() == n){
        for(int i = 0; i < n; i++){
            std::cout << ans[i] << " \n"[i == n - 1];
        }
        return;
    }

    ans.clear();
    ans.push_back(2);
    x = 1, y = 4;
    for(int i = 0; i < n - 1; i++){
        if(s[i] == '0'){
            if(ans.back() & 1){
                if(x <= n){
                    ans.push_back(x);
                    x += 2;
                }else{
                    break;
                }
            }else{  
                if(y <= n){
                    ans.push_back(y);
                    y += 2;
                }else{
                    break;
                }
            }
        }else{
            if(ans.back() & 1){
                if(y <= n){
                    ans.push_back(y);
                    y += 2;
                }else{
                    break;
                }
            }else{
                if(x <= n){
                    ans.push_back(x);
                    x += 2;
                }else{
                    break;
                }
            }
        }
    }
    if(ans.size() == n){
        for(int i = 0; i < n; i++){
            std::cout << ans[i] << " \n"[i == n - 1];
        }
        return;
    }
    std::cout << "-1\n";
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
    