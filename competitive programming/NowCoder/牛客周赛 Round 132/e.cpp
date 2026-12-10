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

int rev(int x){
    int res = 0;
    while(x){
        res = res * 10 + x % 10;
        x /= 10;
    }
    return res;
}

int get(int x){
    int res = 0;
    while(x){
        res++;
        x /= 10;
    }
    return res;
}
void solve(){
    int a, b, k;
    std::cin >> a >> b >> k;
    int mx = get(b);
    std::unordered_map<int, int>vis;
    std::queue<int>que;
    vis[a] = 1;
    que.push(a);
    int cnt = 0;
    while(!que.empty()){
        int siz = que.size();
        for(int i = 0; i < siz; i++){
            int x = que.front();
            que.pop();
            if(x == b){
                std::cout << cnt << "\n";
                return;
            }
            if(get(x + k) <= mx && !vis[x + k]){
                vis[x + k] = 1;
                que.push(x + k);
            }

            if(x % 10){
                x = rev(x);
                if(!vis[x]){
                    que.push(x);
                    vis[x] = 1;
                }
            }
        }
        cnt++;
    }
    std::cout << "-1\n";
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T=1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  