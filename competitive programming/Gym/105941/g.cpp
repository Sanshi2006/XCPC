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

    if(n == 2){
        std::cout << 1 << " " << 2 << '\n';
        return;
    }else if(n == 3){
        std::cout << "1 2\n" << "1 3\n";
        return;
    }
    auto build1 = [&](int siz){
        std::vector<pii>adj;
        int inx = 2;
        int l = 1, r = 1;
        while(inx <= siz){
            adj.push_back({l, inx});
            l = inx++;
            std::swap(l, r);
        }
        while(inx + 1 <= n){
            adj.push_back({1, inx});
            adj.push_back({inx, inx + 1});
            inx += 2;
        }
        if(inx <= n){
            adj.push_back({1, inx});
            inx++;
        }
        assert(adj.size() == n - 1);
        for(auto [x, y] : adj){
            std::cout << x << " " << y << "\n";
        }
    };

    auto build2 = [&](int siz){
        int inx = 2;
        std::vector<pii>adj;
        int l = 1, r = 1;
        while(inx <= siz){
            adj.push_back({l, inx});
            l = inx++;
            std::swap(l, r);
        }
        while(inx <= n){
            adj.push_back({1, inx});
            inx++;
        }
        assert(adj.size() == n - 1);
        for(auto [x, y] : adj){
            std::cout << x << " " << y << "\n";
        }
    };

    auto build3 = [&](int siz, int need){
        int inx = 2;
        std::vector<pii>adj;
        int l = 1, r = 1;
        while(inx <= siz){
            adj.push_back({l, inx});
            l = inx++;
            std::swap(l, r);
        }
        std::vector<int>t;
        for(int j = 0; j < need; j++, inx++){
            adj.push_back({1, inx});
            t.push_back(inx);
        }
        while(inx <= n){
            adj.push_back({t.back(), inx});
            t.pop_back();
            inx++;
        }
        assert(adj.size() == n - 1);
        for(auto [x, y] : adj){
            std::cout << x << " " << y << "\n";
        }
    };
    for(int i = 3; i < n; i++){
        int x = (i + 2) / 2;
        int lft = n - i - 1;
        if(i & 1){
            int need = i - x;
            if(need > lft){
                continue;
            }
            if(need == lft){
                // std::cerr << "2 " << i << std::endl;
                build2(i + 1);
                return;
            }
            if(lft <= need * 2){
                // std::cerr << "3 " << i << std::endl;
                build3(i + 1, need);
                return;
            }

        }else{
            int need = i - x;
            if(need != lft / 2){
                continue;
            }else if(need && i == 2){
                continue;
            }
            build1(i + 1);
            // std::cerr << "1 " << i << std::endl;
            return;
        }
    }
    std::cout << "-1\n";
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
    