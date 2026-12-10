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

std::vector<std::string>s;

void draw(int layer, int d){
    if(layer == 1){
        s[d].push_back('X');
        return;
    }//最小分级

    int x = pow(3, layer - 2);//当前等级占据行数
    draw(layer - 1, d);//画左上角部分
    for(int i = 0; i < x; i++){
        for(int j = 0; j < x; j++){
            s[d + i].push_back(' ');
        }
    }//填充左上角和右上角之间的空格
    
    draw(layer - 1, d);//画右上角部分

    for(int i = 0; i < x; i++){
        for(int j = 0; j < x; j++){
            s[d + x + i].push_back(' ');
        }
    }//填充中间部分左边的空格
    
    draw(layer - 1, d + x);//画中间部分
    
    for(int i = 0; i < x; i++){
        for(int j = 0; j < x; j++){
            s[d + x + i].push_back(' ');
        }
    }//填充中间部分右边的空格

    draw(layer - 1, d + 2 * x);//画左下角部分
    
    for(int i = 0; i < x; i++){
        for(int j = 0; j < x; j++){
            s[d + 2 * x + i].push_back(' ');
        }
    }//填充左下角部分和右下角部分之间的空格
    
    draw(layer - 1, d + 2 * x);//画右下角部分
}
int main(){
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif
    
    int n;
    std::cin>>n;
    int m = pow(3, n - 1);
    s.resize(m);

    draw(n, 0);
    for(int i = 0; i < m; i++){
        std::cout << s[i] << "\n";
    }
    return 0;
}


/*

*/