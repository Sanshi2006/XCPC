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
    int n, m;
    std::cin >> n >> m;

    std::vector<std::string>s(n);
    for(int i = 0; i < n; i++){
        std::cin >> s[i];
    }
    std::vector<std::vector<int>>a(n, std::vector<int>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m ;j++){
            std::cin >> a[i][j];
        }
    }

    std::vector<std::vector<int>>adj(n * m);
    std::vector<int>deg(n * m);

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            int r = i, c = j;
            if(s[i][j] == 'u'){
                r -= a[i][j];
            }else if(s[i][j] == 'd'){
                r += a[i][j];
            }else if(s[i][j] == 'l'){
                c -= a[i][j];
            }else{
                c += a[i][j];
            }

            if(r >= 0 && r < n && c >= 0 && c < m){
                
                adj[i * m + j].push_back(r * m + c);
                deg[r * m + c]++;
            }
        }
    }

    std::queue<int>que;
    int cnt = 0;
    for(int i = 0; i < n * m; i++){
        if(!deg[i]){
            que.push(i);
            // std::cerr << i / m << " " << i % m << std::endl;
        }
    }   

    // for(int i = 0; i < n * m; i++){
    //     std::cerr << i / m << " " << i % m << ":" << std::endl;
    //     for(auto c : adj[i]){
    //         std::cerr << c / m << " " << c % m << std::endl;
    //     }
    //     std::cerr << std::endl;
    // }
    if(que.size() > 1){
        std::cout << "No\n";
        return;
    }else if(que.size() == 0){
        que.push(0);
    }

    std::vector<int>vis(n * m);
    vis[que.front()] = 1;
    while(!que.empty()){
        int x = que.front();
        que.pop();

        cnt++;
        for(auto c : adj[x]){
            if(!vis[c]){
                que.push(c);
                vis[c] = 1;
            }
        }
    }
    std::cout << (cnt == n * m ? "Yes\n" : "No\n");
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
    