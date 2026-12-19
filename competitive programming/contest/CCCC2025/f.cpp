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

std::vector<int>getnext(std::vector<int>&s){
    int n = s.size();
    std::vector<int>next(n);

    for(int i = 1, j = 0; i < n; i++){
        while(j && s[j] != s[i]){
            j = next[j - 1];
        }
        if(s[j] == s[i]){
            j++;
        }
        next[i] = j;
    }
    return next;
}
void solve(){
    int n, m;
    std::cin >> n >> m;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    while(m--){
        int o;
        std::cin >> o;
        if(o == 1){
            int len;
            std::cin >> len;
            std::vector<int>b(len);
            for(int i = 0; i < len; i++){
                std::cin >> b[i];
            }
            int len2;
            std::cin >> len2;
            std::vector<int>c(len2);
            for(int i = 0; i < len2; i++){
                std::cin >> c[i];
            }
            auto nxt = getnext(b);
            for(int i = 0, j = 0; i < n; i++){
                while(j && b[j] != a[i]){
                    j = nxt[j - 1];
                }
                if(b[j] == a[i]){
                    j++;
                }

                if(j >= len){
                    // std::cerr << i - len + 1 << " " << i << std::endl;
                    std::vector<int>aa;
                    for(int k = 0; k < i - len + 1; k++){
                        aa.push_back(a[k]);
                    }
                    for(int k = 0; k < len2; k++){
                        aa.push_back(c[k]);
                    }
                    for(int k = i + 1; k < n; k++){
                        aa.push_back(a[k]);
                    }
                    a = aa;
                    n = a.size();
                    break;
                }
            }
        }else if(o == 2){
            std::vector<int>nxt;
            nxt.push_back(a.front());
            for(int i = 1; i < n; i++){
                if((nxt.back() + a[i]) % 2 == 0){
                    nxt.push_back((nxt.back() + a[i]) / 2);
                }
                nxt.push_back(a[i]);
            }
            a = nxt;
            n = a.size();
        }else{
            int l, r;
            std::cin >> l >> r;
            l--, r--;
            while(l <= r){
                std::swap(a[l], a[r]);
                l++, r--;
            }
        }

        // for(int i = 0; i < n; i++){
        //     std::cout << a[i] << " \n"[i == n - 1];
        // }
    }

    for(int i = 0; i < n; i++){
        std::cout << a[i] << " \n"[i == n - 1];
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