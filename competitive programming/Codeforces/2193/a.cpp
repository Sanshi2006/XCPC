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
    int n,s,x;
    std::cin>>n>>s>>x;
    int sum=0;
    for(int i=0;i<n;i++){
        int q;
        std::cin>>q;
        sum+=q;
    }
    if(sum>s){
        std::cout<<"NO\n";
    }else{
        int dis=s-sum;
        std::cout<<(dis%x?"NO\n":"YES\n");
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
    std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  