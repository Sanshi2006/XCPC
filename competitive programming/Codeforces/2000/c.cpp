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
    std::cin >> n;
    std::vector<int>a(n);
    std::map<int, int>f;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        f[a[i]]++;
    }

    int m;
    std::cin >> m;
    while(m--){
        std::string s;
        std::cin >> s;
        if(s.size() != n){
            std::cout << "NO\n";
            continue;
        }
        std::vector<std::vector<int>>b(26);
        for(int i = 0; i < s.size(); i++){
            b[s[i] - 'a'].push_back(i);
        }
        bool ok = true;
        for(int i = 0; i < 26 && ok; i++){
            if(b[i].empty()){
                continue;
            }
            int x = b[i].front();
            if(b[i].size() != f[a[x]]){
                ok = false;
                break;
            }
            for(int j = 1; j < b[i].size(); j++){
                if(a[b[i][j]] != a[b[i][j - 1]]){
                    ok = false;
                    break;
                }
            }
        }
        std::cout << (ok ? "YES\n" : "NO\n");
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
    