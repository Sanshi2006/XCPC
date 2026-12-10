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
    std::cin >> n;
    std::vector<std::string>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    int m;
    std::cin >> m;
    std::cin.ignore();
    std::string s;
    std::getline(std::cin, s);

    std::string ans;
    int cnt = 0;
    for(int i = 0; i < s.size(); i++){
        bool ok = true;
        for(int j = 0; j < n; j++){
            int len = a[j].size();
            if(i + len - 1 >= s.size()){
                continue;
            }
            if(s.substr(i, len) == a[j]){
                cnt++;
                i += len - 1;
                ans += "<censored>";
                ok = false;
                break;
            }
        }
        if(ok){
            ans += s[i];
        }
    }

    if(cnt >= m){
        std::cout << cnt << "\n" << "He Xie Ni Quan Jia!\n";
    }else{
        std::cout << ans << "\n";
    }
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