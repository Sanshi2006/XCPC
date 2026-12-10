#include <algorithm>
#include<bits/stdc++.h>
#include <cassert>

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

    std::string ans = s;

    std::map<std::string, int>mp;
    std::queue<std::string>que;
    que.push(s);

    while(!que.empty()){
        s = que.front();
        que.pop();

        if(mp[s]){
            continue;
        }
        mp[s] = 1;
        ans = std::min(ans, s);

        std::map<pii, std::vector<int>>f;
        for(int i = 0; i < n; i++){
            std::string t;
            for(int j = i, cnt = 0; j < n; j++){
                t += s[j];
                cnt += (s[j] == '1');
                f[{j - i + 1, cnt}].push_back(i);
            }
        }

        for(auto C : f){
            int len = C.first.first;
            int siz = C.second.size();

            for(int i = 0; i < siz; i++){
                int sx = C.second[i];
                for(int j = i + 1; j < siz; j++){
                    int sy = C.second[j];
                    if(sy <= sx + len - 1){
                        continue;
                    }
                    std::string ss = s;
                    for(int k = 0; k < len; k++){
                        std::swap(ss[sx + k], ss[sy + k]);
                    }

                    if(!mp[ss]){
                        que.push(ss);
                    }
                }
            }
        }
    }
    std::cout << ans << "\n";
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
5 + 0 + 8.5 + 10 + 15 + 15 + 20 + 4 + 8.75 + 16.25
*/  
    