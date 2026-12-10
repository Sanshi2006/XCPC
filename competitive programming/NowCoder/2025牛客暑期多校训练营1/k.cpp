#include<bits/stdc++.h>

using namespace std;

using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    vector<vector<int>>adj(n);
    for(int i=0;i<n;i++){
        int t;
        cin>>t;
        adj[i].push_back(t);
        for(int j=0;j<t;j++){
            int x;
            cin>>x;
            x--;
            adj[i].push_back(x);
        }
    }
    map<int,int>ans;
    map<pii,int>mp1,mp2;//mp1存对应环编号 mp2存路径
    auto dfs=[&](auto&self,int id,int x,int u,int sum) -> void {
        //x是当前要选门号 u是当前房间
        int next=adj[u][x];
        if(mp2.contains({u,next})){
            ans[id]=sum;
            return;
        }
        mp1[{u,next}]=id;
        for(int i=1;i<=adj[next][0];i++){
            if(adj[next][i]==u){
                x=i%adj[next][0]+1;
                if(!mp2.contains({next,u})) sum++;
                mp2[{u,next}]++;
                self(self,id,x,next,sum);
            }
        }
    };
    int cnt=0;
    for(int i=0;i<n;i++){
        int next=adj[i][1];
        int res;
        if(!mp1.contains({i,next})){
            mp2.clear();
            cnt++;
            dfs(dfs,cnt,1,i,0);
        }
        res=ans[mp1[{i,next}]];
        cout<<res<<"\n";
    }
} 
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int t=1;
    // cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  