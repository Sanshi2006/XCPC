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
    int n,m,l;
    std::cin>>n>>m>>l;
    std::vector<ll>a(n);
    for(int i=0;i<n;i++){
        std::cin>>a[i];
        if(i){
            a[i]+=a[i-1];
        }
    }
    bool ok=true;
    ll lft=0,rht=l;
    if(rht>a[0]&&lft<a[0]){
        ok=false;
    }
    for(int i=0;i<m;i++){
        int x;
        std::cin>>x;
        lft+=x,rht+=x;
        int inx1=std::upper_bound(a.begin(),a.end(),lft)-a.begin();
        int inx2=std::lower_bound(a.begin(),a.end(),rht)-a.begin();
        if(inx2-inx1>=1){
            ok=false;
            // std::cout<<i<<"\n"; 
        }
    }
    std::cout<<(ok?"NO\n":"YES\n");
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