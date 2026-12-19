#include <bits/stdc++.h>

using i64 = long long;
void solve(){
    std::string s;
    std::cin >> s;

    std::string t = "isallyouneed";
    if(s.size() < t.size()){
        std::cout << "No\n";
        return;
    }

    int n = s.size(), m = t.size();
    int inx = n - m;
    if(s.substr(inx, m) == t){
        std::cout << "Yes\n";
        std::cout << s.substr(0, n - m) << "\n";
    }else{
        std::cout << "No\n";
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