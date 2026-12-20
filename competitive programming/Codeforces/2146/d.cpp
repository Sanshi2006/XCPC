#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

struct DSU{
    vector<int>f,siz;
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
            swap(u,v);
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
    int n,m;
    cin>>n>>m;
    vector<int>a(m),d(m),k(m);
    for(int i=0;i<m;i++){
        cin>>a[i]>>d[i]>>k[i];
    }
    DSU dsu(n);
    int ans=n;
    for(int i=1;i<=10;i++){
        vector<int>f(n+1,0);
        for(int j=0;j<m;j++){
            if(d[j]==i){
                f[a[j]]++;
                f[a[j]+k[j]*i]--;
            }
        }
        for(int j=i;j<=n;j++) f[j]+=f[j-i];
        for(int j=1;j<=n;j++){
            if(f[j]){
                ans-=dsu.merge(j,j+i);
            }
        }
    }
    cout<<ans<<"\n";
}        
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  