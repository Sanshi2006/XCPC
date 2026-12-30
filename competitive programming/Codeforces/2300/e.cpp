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

int query(int i, int j){
    std::cout << "? " << i << " " << j << std::endl;
    int r;
    std::cin >> r;
    return r;
}
void solve(){
    int n;
    std::cin >> n;

    std::vector<int>a, b;
    for(int i = 2; i <= n; i++){
        if(query(1, i)){
            a.push_back(i);
        }else{
            b.push_back(i);
        }
    }
    if(b.empty()){
        std::cout << "! " << 1 << std::endl;
        return;
    }

    if(a.size() == 1){
        std::cout << "! " << a[0] << std::endl;
        return;
    }
    int p = a.size(), q = b.size();
    int inx = 0;
    for(int i = 0; i < q && inx + 1 < p;){
        if(query(a[inx], b[i])){
            i++;
        }else{
            inx++;
        }
    }
    std::cout << "! " << a[inx] << std::endl;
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
    