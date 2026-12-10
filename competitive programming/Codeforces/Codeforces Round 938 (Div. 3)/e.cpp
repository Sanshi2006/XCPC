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
    int n;
    std::string s;
    std::cin >> n >> s;

    std::vector<int>d(n + 1);
    int ans = 0;
    for(int k = n; k >= 1; k--){
        d.assign(n + 1, 0);

        bool ok = true;
        for(int i = 0, cur = 0; i < n; i++){
            cur += d[i];
            if((cur % 2 == 0 && s[i] == '0') || (cur % 2 && s[i] == '1')){
                if(i + k - 1 >= n){
                    ok = false;
                    break;
                }
                cur++;
                d[i + k]--;
                int j = i + 1;
                while(j < n){
                    cur += d[j];
                    if((cur % 2 == 0 && s[j] == '0') || (cur % 2 && s[j] == '1')){
                        cur -= d[j];
                        j--;
                        break;
                    }
                    j++;
                }
                i = j;
            }
        }
        if(ok){
            ans = k;
            break;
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

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  