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
    if(n==m){
        for(int i=0;i<n;i++){
            std::cout<<"01";
        }
    }else if(!n){
        for(int i=0;i<m;i++){
            std::cout<<1;
        }
    }else if(!m){
        for(int i=0;i<n;i++){
            std::cout<<0;
        }
    }else if(n>m){
        int q=n/(m+1);
        int lst=n%(m+1);
        for(int i=0;i<q;i++){
            std::cout<<0;
        }
        if(lst){
            std::cout<<0;
            lst--;
        }
        for(int i=0;i<m;i++){
            std::cout<<1;
            for(int j=0;j<q;j++){
                std::cout<<0;
            }
            if(lst){
                std::cout<<0;
                lst--;
            }
        }
    }else{
        int q=m/(n+1);
        int lst=m%(n+1);
        for(int i=0;i<q;i++){
            std::cout<<1;
        }
        if(lst){
            std::cout<<1;
            lst--;
        }
        for(int i=0;i<n;i++){
            std::cout<<0;
            for(int j=0;j<q;j++){
                std::cout<<1;
            }
            if(lst){
                std::cout<<1;
                lst--;
            }
        }
    }
    std::cout<<"\n";
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  