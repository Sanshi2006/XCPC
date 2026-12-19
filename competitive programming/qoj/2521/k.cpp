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

    std::vector<std::vector<int>>a(4);
    for(int i = 1; i <= n; i++){
        int x;
        std::cin >> x;
        a[x % 4].push_back(i);
    }

    std::vector<int>res;
    for(auto c : a[0]){
        res.push_back(c);
    }


    int d = std::abs((int)a[1].size() - (int)a[3].size());
    if((d & 1) || d / 2 > a[2].size()){
        std::cout << "-1\n";
        return;
    }

    if(a[1].size() > a[3].size()){
        for(int i = 0; i < d; i += 2){
            res.push_back(a[2].back());
            a[2].pop_back();
            for(int j = 0; j < 2; j++){
                res.push_back(a[1].back());
                a[1].pop_back();
            }
        }
    }else{
        for(int i = 0; i < d; i += 2){
            for(int j = 0; j < 2; j++){
                res.push_back(a[3].back());
                a[3].pop_back();
            }
            res.push_back(a[2].back());
            a[2].pop_back();
        }
    }
    for(int i = 0; i < a[3].size(); i++){
        res.push_back(a[3][i]);
        res.push_back(a[1][i]);
    }
    for(int i = 0; i < a[2].size(); i++){
        res.push_back(a[2][i]);
    }
    assert(res.size() == n);
    for(int i = 0; i < n; i++){
        std::cout << res[i] << " \n"[i == n - 1];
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
    