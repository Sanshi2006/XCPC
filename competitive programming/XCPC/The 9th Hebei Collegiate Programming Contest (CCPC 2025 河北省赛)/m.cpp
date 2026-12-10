#include <bits/stdc++.h>

using i64 = long long;

void solve(){
    int n, m;
    std::cin >> n >> m;

    std::vector a(m, std::vector<int>(n));
    for(int i = 0; i < m; i++){
        std::string s;
        std::cin >> s;
        for(int j = 0; j < n; j++){
            a[i][j] = s[j] - '0';
        }
    }

    std::vector<int>rk(3), pg(3);
    for(int i = 0; i < 3; i++){
        std::cin >> rk[i];
        rk[i]--;
    }
    for(int i = 0; i < 3; i++){
        std::cin >> pg[i];
    }

    int q = (1 << n);
    for(int i = (1 << 10) - 1; i < q; i++){
        std::vector<int>t;
        for(int j = 0; j < n; j++){
            if(i >> j & 1){
                t.push_back(j);
            }
        }
        
        if(t.size() > 13 || t.size() < 10){
            continue;
        }

        std::vector<int>c(m);
        for(int j = 0; j < m; j++){
            int cnt = 0;
            for(auto e : t){
                cnt += a[j][e];
            }
            c[j] = cnt;
        }
        std::sort(c.begin(), c.end(), std::greater<>());
        bool ok = true;
        for(int j = 0; j < 3; j++){
            if(c[rk[j]] != pg[j]){
                ok = false;
                break;
            }
        }
        if(ok){
            std::cout << t.size() << "\n";
            for(auto c : t){
                std::cout << c + 1 << " ";
            }
            std::cout << "\n";
            return;
        }
    }
    std::cout << "-1\n";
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