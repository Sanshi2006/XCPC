#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

struct DSU{
    std::vector<int>f,siz;
    DSU(){};
    DSU(int n){
        init(n);
    }

    void init(int n){
        f.resize(n+1);
        for(int i=0;i<=n;i++) f[i]=i;
        siz.assign(n+1,1);
    }

    int find(int u){
        while(u!=f[u]){
            u=f[u]=f[f[u]];
        }
        return u;
    }

    bool same(int u,int v){
        return find(u)==find(v);
    }

    bool merge(int u,int v){
        u=find(u);
        v=find(v);
        if(u==v){
            return false;
        }
        if(siz[v]>siz[u]){
            std::swap(u,v);
        }
        f[v]=u;
        siz[u]+=siz[v];
        return true;
    }

    int size(int x){
        return siz[find(x)];
    }
};
void solve(){
    int n;
    std::cin>>n;
    std::vector<int>a(n+1);
    for(int i=1;i<=n;i++){
        std::cin>>a[i];
    }
    std::vector<std::vector<int>>b;
    for(int i=2;i<=n;i++){
        b.push_back({i,i-1,std::abs(a[i]-a[i-1])});
    }
    std::sort(b.begin(),b.end(),[&](const std::vector<int>&x,const std::vector<int>&y){
        return x[2]>y[2];
    });
    std::vector<ll>res(n+2,0);
    DSU dsu(n);
    for(int i=n-1,j=0;i>0;i--){
        res[i]=res[i+1];
        while(j<n-1&&b[j][2]==i){
            int u=b[j][0],v=b[j][1];
            int siz1=dsu.size(dsu.find(u))-1;
            int siz2=dsu.size(dsu.find(v))-1;
            res[i]+=1LL*siz1*siz2+siz1+siz2+1;
            dsu.merge(u,v);
            j++;
        }
    }
    for(int i=1;i<n;i++){
        std::cout<<res[i]<<" \n"[i==n-1];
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