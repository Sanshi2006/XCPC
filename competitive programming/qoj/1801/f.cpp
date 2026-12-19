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

std::ostream &operator<<(std::ostream &os, i128 n) {
    if (n == 0) {
        return os << 0;
    }
    std::string s;
    bool f = n < 0;
    if(f){
        n = -n;
    }
    while (n > 0) {
        s += char('0' + n % 10);
        n /= 10;
    }
    if(f){
        s.push_back('-');
    }
    std::reverse(s.begin(), s.end());
    return os << s;
}
void solve(){
    int n;
    std::cin >> n;

    std::vector<int>a(n + 1);
    std::vector<i64>ans(n + 1);
    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
        ans[n] += 1LL * i * a[i];
    }

    std::priority_queue<pli, std::vector<pli>, std::greater<>>que;
    i64 sum = 0;
    for(int i = n; i > 1; i--){
        sum += a[i];
        que.push({sum, i});
    }
    ans[1] = sum + a[1];
    sum = 0;
    int cnt = 0;
    int need = 1;
    for(int i = n - 1; i > 1; i--, need++){
        while(cnt < need){
            sum += que.top().first;
            cnt++;
            que.pop();
        }
        ans[i] = ans[n] - sum;
    }
    for(int i = 1; i <= n; i++){
        std::cout << ans[i] << " \n"[i == n];
    }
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
    