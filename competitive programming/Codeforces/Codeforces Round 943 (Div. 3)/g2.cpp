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

std::vector<int> zFunction(std::string &s){
    int n = s.size();
    std::vector<int>z(n + 1);
    z[0] = n;

    for(int i = 1, j = 1; i < n; i++){
        z[i] = std::max(0, std::min(j + z[j] - i, z[i - j]));

        while(i + z[i] < n && s[i + z[i]] == s[z[i]]){
            z[i]++;
        }

        if(i + z[i] > j + z[j]){
            j = i;
        }
    }
    return z;
}

std::vector<int> eArray(std::string &a, std::string &b, const std::vector<int> &z){
    int n = a.size(), m = b.size();
    
    std::vector<int>e(n + 1);
    for(int i = 0, j = 0; i < n; i++){
        if(i < j + e[j]){
            e[i] = std::min(j + e[j] - i, z[i - j]);
        }
    
        while(i + e[i] < n && e[i] < m && a[i + e[i]] == b[e[i]]){
            e[i]++;
        }
    
        if(i + e[i] > j + e[j]){
            j = i;
        }
    }
    return e;
}

std::vector<int> eArray(std::string &a, std::string &b){
    return eArray(a, b, zFunction(b));
}

void solve(){
    int n, l, r;
    std::string s;
    std::cin >> n >> l >> r >> s;

    auto z = zFunction(s);

    auto check = [&](int mid, int need){
        int cnt = 0;
        for(int i = 0; i < n; ){
            if(cnt + (n - i) / mid < need){
                return false;
            }
            if(z[i] >= mid){
                i += mid;
                cnt++;
            }else{
                i++;
            }
        }
        return cnt >= need;
    };

    std::vector<int>ans(n + 1);
    int B = std::sqrt(n);
    for(int i = 1; i <= B; i++){
        int lo = 1, hi = n / i;
        while(lo <= hi){
            int mid = lo + hi >> 1;
            if(check(mid, i)){
                ans[i] = mid;
                lo = mid + 1;
            }else{
                hi = mid - 1;
            }
        }
    }

    for(int i = 1; i <= std::min(B + 1, n); i++){
        int cur = 1;

        for(int j = i; j < n; ){
            if(z[j] >= i){
                cur++;
                j += i;
            }else{
                j++;
            }
        }

        ans[cur] = std::max(ans[cur], i);
    }

    for(int i = n - 1; i > 0; i--){
        ans[i] = std::max(ans[i], ans[i + 1]);
    }

    for(int i = l; i <= r; i++){
        std::cout << ans[i] << " \n"[i == r];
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