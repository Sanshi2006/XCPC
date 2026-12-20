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

struct DSU{
    std::vector<int>f, siz;
    DSU(){};
    DSU(int n){
        init(n);
    }

    void init(int n){
        f.resize(n + 1);
        std::iota(f.begin(), f.end(), 0);
        siz.assign(n + 1, 1);
    }

    int find(int u){
        while(u != f[u]){
            u = f[u] = f[f[u]];
        }
        return u;
    }

    bool same(int u, int v){
        return find(u) == find(v);
    }

    bool merge(int u, int v){
        u = find(u);
        v = find(v);
        if(u == v){
            return false;
        }
        f[v] = u;
        siz[u] += siz[v];
        return true;
    }

    int size(int x){
        return siz[find(x)];
    }
};
void solve(){
    int n;
    std::cin >> n;
    std::vector<std::vector<int>>adj(n);
    std::vector<int>deg(n), degg(n);
    std::vector<int>a(n);
    bool flg = true;
    for(int i = 0; i < n; i++){
        std::string s;
        std::cin >> s;
        for(int j = 0; j < n; j++){
            if(j != i && s[j] == '1'){
                adj[j].push_back(i);
                deg[i]++;
                degg[j]++;
                a[i]++;
            }
        }
        if(s[i] != '1'){
            flg = false;
        }
    }
    if(!flg){
        std::cout << "No\n";
        return;
    }
    // for(int i = 0; i < n; i++){
    //     std::cout << a[i] << " \n"[i == n - 1];
    // }
    std::queue<int>que;
    for(int i = 0; i < n; i++){
        if(!deg[i]){
            que.push(i);
        }
    }
    if(que.size() == 0){
        std::cout << "No\n";
        return;
    }

    std::vector<pii>res;
    int cnt = 0;
    std::vector<std::vector<int>>adjj(n);
    std::vector<pii>tmp;
    DSU dsu(n);
    while(!que.empty()){
        int x = que.front();
        que.pop();
        cnt++;

        for(auto c : adj[x]){
            deg[c]--;
            if(!deg[c]){
                que.push(c);
                res.push_back({c + 1, x + 1});
                adjj[c].push_back(x);
                dsu.merge(c + 1, x + 1);
            }else{
                tmp.push_back({c + 1, x + 1});
            }
        }
    }

    for(auto [x, y] : tmp){
        if(dsu.merge(x, y)){
            res.push_back({x, y});
            adjj[x - 1].push_back(y - 1);
        }
    }
    if(cnt != n || res.size() != n - 1){
        std::cout << "No\n";
        return;
    }

    bool ok = true;
    auto check = [&](auto &&self, int u) -> int {
        int q = 0;
        for(auto c : adjj[u]){
            q += self(self, c);
        }
        if(q != a[u]){
            ok = false;
        }
        return q + 1;
    };

    for(int i = 0; i < n; i++){
        if(!degg[i]){
            check(check, i);
        }
    }
    if(!ok){
        std::cout << "No\n";
        return;
    }
    std::cout << "Yes\n";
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