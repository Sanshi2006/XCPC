#include<bits/stdc++.h>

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
        iota(f.begin(),f.end(),0);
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
	int n,m1,m2;
	cin>>n>>m1>>m2;
	vector<pii>ef(m1);
	for(int i=0;i<m1;i++){
		int u,v;
		cin>>u>>v;
		ef[i]={u,v};
	}

	DSU g(n);
	int cg=n;
	while(m2--){
		int u,v;
		cin>>u>>v;
		cg-=g.merge(u,v);
	}

	DSU f(n);
	int cf=n;
	int ans=0;
	for(auto&[x,y]:ef){
		if(!g.same(x,y)) ans++;
		else {
			cf-=f.merge(x,y);
		}
	}
	ans+=cf-cg;
	cout<<ans<<"\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
    	solve();
    }
    return 0;
}

/*

*/   