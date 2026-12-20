#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n,m;
    std::cin>>n>>m;
    char lst;
    for(int i=0;i<n;i++){
        if(i%2==0){
            lst='\\';
        }else{
            lst='/';
        }
        for(int j=0;j<m;j++){
            if(lst=='\\'){
                std::cout<<'/';
                lst='/';
            }else{
                std::cout<<'\\';
                lst='\\';
            }
        }
        std::cout<<"\n";
    }
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    // std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  