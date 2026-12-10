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
    std::string s;
    std::cin >> s;
    std::vector<int>cnt(10, 0);
    i64 sum = 0;
    for(auto c : s){
        cnt[c - '0']++;
        sum += (c - '0');    
    }

    if(sum % 3 == 2){
        for(int i = 2; sum % 3 && i <= 9; i += 3){
            if(i == 5 && cnt[i] == 1 && !cnt[0]){
                continue;
            }
            if(cnt[i]){
                cnt[i]--;
                sum -= i;
            }
        }
        for(int i = 1; sum % 3 && i <= 9; i += 3){
            while(cnt[i] && sum % 3){
                cnt[i]--;
                sum -= i;
            }
        }
    }else if(sum % 3 == 1){
        for(int i = 1; sum % 3 && i <= 9; i += 3){
            if(cnt[i]){
                cnt[i]--;
                sum -= i;
            }
        }
        for(int i = 2; sum % 3 && i<= 9; i += 3){
            while(cnt[i] && sum % 3){
                if(i == 5 && cnt[i] == 1 && !cnt[0]){
                    break;
                }
                cnt[i]--;
                sum -= i;
            }
        }
    }
    if(sum % 3 || count(cnt.begin(), cnt.end(), 0)==10 || (!cnt[0] && !cnt[5])){
        std::cout << "impossible\n";
    }else{
        if(cnt[0]){
            for(int i = 9; i >= 0; i--){
                for(int j = 0; j < cnt[i]; j++){
                    std::cout << i;
                }
            }
        }else{
            for(int i = 9; i >= 0; i--){
                for(int j = 0; j < (i == 5 ? cnt[i] - 1:cnt[i]); j++){
                    std::cout << i;
                }
            }
            std::cout << 5;
        }
        std::cout << "\n";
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
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  