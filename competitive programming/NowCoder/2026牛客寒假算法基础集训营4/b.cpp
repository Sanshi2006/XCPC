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
    int n,q,s;
    std::cin>>n>>q>>s;
    std::vector<int>t(n);
    for(int i=0;i<n;i++){
        std::cin>>t[i];
    }
    std::vector<ll>st(n);
    st[0]=s;
    s+=t[0];
    for(int i=1;i<n;i++){
        st[i]=s;
        s+=t[i];
    }
    while(q--){
        int x,y;
        std::cin>>x>>y;
        x--;
        std::cout<<st[x]+y-1<<"\n";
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