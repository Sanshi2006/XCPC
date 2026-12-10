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
    s.insert(s.begin(), 'W');
    s.push_back('W');
    n += 2;
    for(int i = 0, j; i < n; i = j){
        j = i + 1;
        if(s[i] != 'W'){
            continue;
        }
        int a = 0, b = 0;
        while(j < n && s[j] != 'W'){
            if(s[j] == 'B'){
                a++;
            }else{
                b++;
            }
            j++;
        }
        if(!a && b){
            std::cout << "NO\n";
            return;
        }else if(!b && a){
            std::cout << "NO\n";
            return;
        }
    }
    std::cout << "YES\n";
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