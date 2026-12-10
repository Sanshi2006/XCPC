#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using us=unsigned;

using pii=pair<int,int>;

struct DSU{
    vector<int>father,siz;
    DSU(){};
    DSU(int n){
        init(n);
    }

    void init(int n){
        father.resize(n+1);
        iota(father.begin(),father.end(),0);
        siz.assign(n+1,1);
    }

    int find(int u){
        while(u!=father[u]){
            u=father[u]=father[father[u]];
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
        father[v]=u;
        siz[u]+=siz[v];
    }

    int size(int x){
        return siz[find(x)];
    }
};
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    int n,m;
    cin>>n>>m;

    DSU dsu(n);
    int ans=0;
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        if(dsu.same(a,b)){
            ans++;
        }else{
            dsu.merge(a,b);
        }
    }
    cout<<ans<<"\n";
    return 0;
}