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
    std::map<i64, int>cnt;
    std::deque<i64>que;
    for(int i = 0; i < n; i++){
        i64 x;
        std::cin >> x;
        if(!i){
            que.push_back(x);
        }else{
            cnt[x]++;
        }
    }

    while(1){
        i64 x = que.back();
        if(x % 3 == 0 && cnt[x / 3]){
            que.push_back(x / 3);
            cnt[x / 3]--;
            continue;
        }

        if(cnt[x * 2]){
            que.push_back(x * 2);
            cnt[x * 2]--;
            continue;
        }
        break;
    }

    while(1){
        i64 x = que.front();
        if(cnt[x * 3]){
            que.push_front(x * 3);
            cnt[x * 3]--;
            continue;
        }

        if(x % 2 == 0 && cnt[x / 2]){
            que.push_front(x / 2);
            cnt[x / 2]--;
            continue;
        }
        break;
    }

    assert(que.size() == n);
    while(!que.empty()){
        std::cout << que.front() << " ";
        que.pop_front();
    }
    std::cout << "\n";
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
#endif  

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  