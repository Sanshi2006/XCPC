#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<algorithm>
#include<stack>
#include<deque>
#include<cmath>
#include<map>
#include<set>
#include<list>
#include<bitset>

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


int main(){
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);
    
    int n, m;
    char x, y;
    std::cin >> n >> m >> x >> y;

    std::vector<std::string>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    bool f = false, ok = false;
    for(int j = m - 1; j >= 0 && !ok; j--){
        for(int i = 0; i < n && !ok; i++){
            if(a[i][j] == y){
                ok = true;
                int k = i;
                while(k < n && a[k][j] == y){
                    if(j && a[k][j - 1] == y){
                        f = true;
                        break;
                    }
                    k++;
                }
            }
        }
    }

    if(f){
        std::cout << "2020" << "\n";
    }else{
        std::cout << "2021" << "\n";
    }
    return 0;
}
/*

*/ 
