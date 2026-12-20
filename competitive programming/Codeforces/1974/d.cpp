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
    int n;
    std::string s;
    std::cin >> n >> s;
    std::array<int, 4>cnt{};
    for(int i = 0; i < n; i++){
        if(s[i] == 'N'){
            cnt[0]++;
        }else if(s[i] == 'S'){
            cnt[1]++;
        }else if(s[i] == 'E'){
            cnt[2]++;
        }else{
            cnt[3]++;
        }
    }
    
    if(std::abs(cnt[0] - cnt[1]) % 2 || std::abs(cnt[2] - cnt[3]) % 2){
        std::cout << "NO\n";
        return;
    }else if(cnt[0] == 1 && cnt[1] == 1 && cnt[2] == 0 && cnt[3] == 0){
        std::cout << "NO\n";
        return;
    }else if(cnt[0] == 0 && cnt[1] == 0 && cnt[2] == 1 && cnt[3] == 1){
        std::cout << "NO\n";
        return;
    }
    
    std::string res(n, '#');

    for(int i = 0; i < n; i++){
        if(s[i] == 'N' && cnt[0] % 2){
            res[i] = 'R';
            cnt[0]--;
        }else if(s[i] == 'S' && cnt[1] % 2){
            res[i] = 'R';
            cnt[1]--;
        }else if(s[i] == 'E' && cnt[2] % 2){
            res[i] = 'H';
            cnt[2]--;
        }else if(s[i] == 'W' && cnt[3] % 2){
            res[i] = 'H';
            cnt[3]--;
        }
    }

    for(int i = 0; i < n; i++){
        if(res[i] == '#'){
            if(s[i] == 'N'){
                res[i] = (cnt[0] % 2 ? 'R' : 'H');
                cnt[0]--; 
            }else if(s[i] == 'S'){
                res[i] = (cnt[1] % 2 ? 'R' : 'H');
                cnt[1]--;
            }else if(s[i] == 'E'){
                res[i] = (cnt[2] % 2 ? 'R' : 'H');
                cnt[2]--;
            }else if(s[i] == 'W'){
                res[i] = (cnt[3] % 2 ? 'R' : 'H');
                cnt[3]--;
            }
        }
    }

    std::cout << res << "\n";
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