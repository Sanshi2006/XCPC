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
    int n;
    std::cin>>n;
    std::vector<std::vector<int>>adj(n);
    std::vector<int>nxt(n,0);
    auto query=[&](int x){
        std::cout<<"? "<<x<<std::endl;
        int t;
        std::cin>>t;
        std::vector<int>a(t);
        for(int i=0;i<t;i++){
            std::cin>>a[i];
            a[i]--;
        }
        return a;
    };
    auto get=[&](auto&&self,int x) -> void {
        if(nxt[x]){
            return;
        }
        nxt[x]=1;
        for(auto c:adj[x]){
            self(self,c);
            nxt[x]+=nxt[c];
        }
    };
    std::vector<int>pre{0};
    int sum=0;
    for(int cur=2;;){
        auto a=query(cur);
        if(a.empty()){
            break;
        }
        int inx=0;
        for(int i=0;i<std::min(a.size(),pre.size());i++,inx++){
            if(a[i]!=pre[i]){
                break;
            }
        }
        if(inx<pre.size()){
            get(get,pre[inx]);
        }
        if(inx){
            adj[a[inx-1]].push_back(a[inx]);
            sum++;
        }
        if(nxt[a[inx]]){
            cur+=nxt[a[inx]];
        }else{
            cur++;
        }
        pre=a;
    }
    std::cout<<"! "<<sum<<std::endl;
    for(int i=0;i<n;i++){
        for(auto c:adj[i]){
            std::cout<<i+1<<" "<<c+1<<std::endl;
        }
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