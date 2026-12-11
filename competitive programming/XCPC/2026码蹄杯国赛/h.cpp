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

std::vector<int> manacher(std::string &s){
    std::string t = "#";
    for(auto c : s){
        t += c;
        t += '#';
    }
    int n = t.size();
    std::vector<int>r(n);
    for(int i = 0, j = 0; i < n; i++){
        if(2 * j - i >= 0 && j + r[j] > i){
            r[i] = std::min(j + r[j] - i, r[2 * j - i]);
        }
        while(i - r[i] >= 0 && i + r[i] < n && t[i - r[i]] == t[i + r[i]]){
            r[i]++;
        }
        if(i + r[i] > j + r[j]){
            j = i;
        }
    }
    return r;
}

/*
end = end' / 2
start = (c + maxr + 1) / 2 - maxr = (c - maxr + 1) / 2
ans = s.substr((c - maxr + 1) / 2, maxr - 1);
*/

constexpr int mod = 1e9 + 7;
constexpr int P = 131;
void solve(){
    std::string s;
    std::cin >> s;
    int n = s.size();
    auto r = manacher(s);

    std::vector<i64> f(n + 1), g(n + 1);
    f[0] = 1;
    for (int i = 0; i < n; ++i) {
        f[i + 1] = f[i] * P % mod;
        g[i + 1] = (g[i] * P + (s[i] - 'a' + 1)) % mod;
    }

    std::vector<i64>cnt(26), d(n + 1);
    std::map<pli, int>mp;
    for(int i = 0; i < r.size(); i++){
        int len = r[i] - 1;
        while(len > 0){
            int st = (i - len + 1) / 2;
            int ed = st + len - 1;
            i64 hash = (g[ed + 1] + mod - g[st] * f[len] % mod) % mod;
            if(mp[{hash, len}]){
                break;
            }   
            // std::cerr << st << " " << ed << std::endl;
            mp[{hash, len}]++;
            d[st]++, d[ed + 1]--;
            len -= 2;
        }
    }

    i64 cur = 0;
    for(int i = 0; i < n; i++){
        cur += d[i];
        cnt[s[i] - 'a'] += cur;
    }

    for(int i = 0; i < 26; i++){
        if(!cnt[i]){
            cnt[i] = INF;
        }
    }
    std::vector<int>p(26);
    std::iota(p.begin(), p.end(), 0);
    std::sort(p.begin(), p.end(), [&](const int &x, const int &y){
        if(cnt[x] == cnt[y]){
            return x < y;
        }
        return cnt[x] < cnt[y];
    });
    int sum = 0;
    while(sum < 26 && cnt[p[sum]] != INF){
        sum++;
    }
    std::cout << sum << "\n";
    for(int i = 0; i < sum; i++){
        std::cout << (char)('a' + p[i]) << " \n"[i == sum - 1]; 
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
/* 

*/  
    