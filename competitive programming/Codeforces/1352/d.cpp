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

void solve(){
    int n;
    std::cin >> n;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    int A = 0, B = 0, l = 0, r = n - 1, lst = 0, cnt = 0;
    while(l <= r){
        int sum = 0;
        cnt++;
        while(l <= r && sum <= lst){
            sum += a[l++];
        }
        A += sum;
        lst = sum, sum = 0;
        if(l > r){
            break;
        }
        cnt++;
        while(l <= r && sum <= lst){
            sum += a[r--];
        }
        B += sum;
        lst = sum;
    }
    std::cout << cnt << " " << A << " " << B << "\n";
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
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