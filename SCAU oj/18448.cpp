#include<iostream>
#include<algorithm>
#include<vector>
#include<stack>
#include<set>
#include<map>
#include<list>
#include<queue>
#include<deque>
#include<cmath>
#include<string>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

struct DSU{
    vector<int>f,siz;
    DSU(){};
    DSU(int n){
        init(n);
    }

    void init(int n){
        f.resize(n+1);
        // iota(f.begin(),f.end(),0);
        for(int i=0;i<=n;i++){
            f[i]=i;
        }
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

    void merge(int u,int v){
        u=find(u);
        v=find(v);
        if(u==v){
            return;
        }
        if(siz[v]>siz[u]){
            swap(u,v);
        }
        f[v]=u;
        siz[u]+=siz[v];
    }

    int size(int x){
        return siz[find(x)];
    }
};

struct Edge{
    int l,r;
    ll w;
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    vector<Edge>g(m);
    for(int i=0;i<m;i++){
        cin>>g[i].l>>g[i].r>>g[i].w;
    }
    sort(g.begin(),g.end(),[](const Edge&x,const Edge&y){
        return x.w<y.w;
    });
    ll ans=0;
    DSU dsu(n);
    for(int i=0;i<m;i++){
        int x=g[i].l,y=g[i].r;
        if(!dsu.same(x,y)){
            ans+=g[i].w;
            dsu.merge(x,y);
        }
    }
    cout<<ans<<"\n";
    return 0;
}

/*


*/  