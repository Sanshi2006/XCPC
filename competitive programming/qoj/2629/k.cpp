#include <bits/stdc++.h>

using i64 = long long;

void solve(){
    int n, m;

    std::cin >> n >> m;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }   
    std::vector f(2, std::vector<int>(n));
    for(int i = 0; i < n; i++){
        f[0][i] = (i + 1) % n;
    }
    for(int i = 0; i < n; i++){
        f[1][i] = (i - 1 + n) % n;
    }

    std::string s;
    std::cin >> s;
    int cur = 0;

    auto upd = [&](int inx){
        f[0][f[1][inx]] = f[0][inx];
        f[1][f[0][inx]] = f[1][inx]; 
    };

    for(int k = 0, x = 0; k < m; k++){
        char c = s[k];
        a[x]--;
        if(!a[x]){
            upd(x);
        }
        if(c == 'C'){
            x = f[cur][x];
        }else if(c == 'S'){
            x = f[cur][f[cur][x]];
        }else if(c == 'R'){
            cur ^= 1;
            x = f[cur][x];
        }else{
            a[f[cur][x]] += 2;
            x = f[cur][f[cur][x]];
        }

        // for(int i = 0; i < n; i++){
        //     std::cout << a[i] << " \n"[i == n - 1];
        // }
    }

    for(int i = 0; i < n; i++){
        std::cout << a[i] << "\n";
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