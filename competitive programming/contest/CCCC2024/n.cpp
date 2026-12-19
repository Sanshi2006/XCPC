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
    int n, m, k;
    std::cin >> n >> m >> k;
    std::string s;
    std::cin >> s;

    for(int i = 0; i < n; i++){
        int l = i, r = i + 1, cnt = 0, lft = m;
        i64 sum = 0;
        while(cnt < k){
            if(!lft){
                while(l >= 0 && s[l] == '0'){
                    l--;
                }
                while(r < n && s[r] == '0'){
                    r++;
                }
            }
            if(l >= 0 && r < n){
                if(i - l <= r - i){
                    sum += i - l;
                    if(s[l] == '0'){
                        lft--;
                    }
                    l--;
                }else{
                    sum += r - i;
                    if(s[r] == '0'){
                        lft--;
                    }
                    r++;
                }
            }else if(l >= 0){
                sum += i - l;
                if(s[l] == '0'){
                    lft--;
                }
                l--;
            }else if(r < n){
                sum += r - i;
                if(s[r] == '0'){
                    lft--;
                }
                r++;
            }
            cnt++;
        }
        std::cout << sum << " \n"[i == n - 1];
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