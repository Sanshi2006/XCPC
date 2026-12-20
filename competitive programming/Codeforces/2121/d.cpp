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
    std::vector<int>a(n), b(n);
    std::vector<pii>res;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    for(int i = 0; i < n; i++){
        std::cin >> b[i];
        if(b[i] % 2 && a[i] % 2 == 0){
            std::swap(a[i], b[i]);
            res.push_back({3, i + 1});
        }
    }

    for(int i = 1; i <= 2 * n; i++){
        if(i % 2 && a[i / 2] == i){
            continue;
        }
        if(i % 2 == 0 && b[(i - 1) / 2] == i){
            continue;
        }

        if(i % 2){
            int inx = std::find(a.begin(), a.end(), i) - a.begin();
            if(inx < n){
                int d = i / 2;
                while(inx > d){
                    res.push_back({1, inx});
                    std::swap(a[inx - 1], a[inx]);
                    inx--;
                }
            }else{
                inx = std::find(b.begin(), b.end(), i) - b.begin();
                res.push_back({3, inx + 1});
                std::swap(a[inx], b[inx]);
                int d = i / 2;
                while(inx > d){
                    res.push_back({1, inx});
                    std::swap(a[inx - 1], a[inx]);
                    inx--;
                }
            }
        }else{
            int inx = std::find(b.begin(), b.end(), i) - b.begin();
            if(inx < n){
                int d = (i - 1) / 2;
                while(inx > d){
                    res.push_back({2, inx});
                    std::swap(b[inx - 1], b[inx]);
                    inx--;
                }
            }else{
                inx = std::find(a.begin(), a.end(), i) - a.begin();
                res.push_back({3, inx + 1});
                std::swap(a[inx], b[inx]);
                int d = (i - 1) / 2;
                while(inx > d){
                    res.push_back({2, inx});
                    std::swap(b[inx - 1], b[inx]);
                    inx--;
                }
            }
        }
    }

    // std::cout << res.size() << "\n";
    // for(int i = 0; i < n; i++){
    //     std::cout << a[i] << " \n"[i == n - 1];
    // }
    // for(int i = 0; i < n; i++){
    //     std::cout << b[i] << " \n"[i == n - 1];
    // }

    int k = res.size();
    assert(k <= 1709);
    std::cout << k << "\n";
    for(auto [x, y] : res){
        std::cout << x << " " << y << "\n";
    }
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