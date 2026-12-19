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

std::string rightmove(std::string& s, int inx){
    int n = 3;
    std::vector a(n, std::vector<int>(n));
    for(int i = 0; i < n * n; i++){
        a[i / 3][i - i / 3 * 3] = s[i] - '0';
    }

    int t = a[inx][2];
    a[inx][2] = a[inx][1];
    a[inx][1] = a[inx][0];
    a[inx][0] = t;

    std::string res;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            res += ('0' + a[i][j]);
        }
    }
    return res; 
}

std::string downmove(std::string& s,int inx){
    int n = 3;
    std::vector a(n, std::vector<int>(n));
    for(int i = 0; i < n * n; i++){
        a[i / 3][i - i / 3 * 3] = s[i] - '0';
    }

    int t = a[2][inx];
    a[2][inx] = a[1][inx];
    a[1][inx] = a[0][inx];
    a[0][inx] = t;
    
    std::string res;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            res += ('0' + a[i][j]);
        }
    }
    return res; 
}

std::string rot(std::string& s){
    int n = 3;
    std::vector a(n, std::vector<int>(n));
    for(int i = 0; i < n * n; i++){
        a[i / 3][i - i / 3 * 3] = s[i] - '0';
    }

    std::string res;
    for(int j = 0; j < 3; j++){
        for(int i = 2; i >= 0; i--){
            res += ('0' + a[i][j]);
        }
    }
    return res;
}

std::map<std::string, int>ans;
void init(){
    ans["123456789"] = 1;

    std::queue<std::string>que;
    que.push("123456789");

    while(!que.empty()){
        auto s = que.front();
        que.pop();

        int cur = ans[s];

        for(int i = 0; i < 3; i++){
            auto ss = rightmove(s, i);
            if(!ans[ss]){
                ans[ss] = cur + 1;
                que.push(ss);
            }
        }

        for(int i = 0; i < 3; i++){
            auto ss = downmove(s, i);
            if(!ans[ss]){
                ans[ss] = cur + 1;
                que.push(ss);
            }
        }

        auto ss = rot(s);
        if(!ans[ss]){
            ans[ss] = cur + 1;
            que.push(ss);
        }
    }

    // for(auto [x, y] : ans){
    //     std::cout << x << " " << y << "\n";
    // }
}

void solve(){
    std::string s;
    int n = 3, m = 9;
    std::vector<int>p(m + 1);
    for(int i = 1; i <= m; i++){
        char c;
        std::cin >> c;
        p[c - '0'] = i;
    }

    for(int i = 0; i < m; i++){
        char c;
        std::cin >> c;
        s += ('0' + p[c - '0']);
    }

    std::cerr << s << std::endl;
    int anss = ans[s];
    anss--;
    std::cout << anss << "\n";
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    std::cin >> T;
    init();
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
    