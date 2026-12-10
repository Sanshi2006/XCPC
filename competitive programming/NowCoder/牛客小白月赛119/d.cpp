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
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        u--,v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    queue<pii>que;
    vector<int>vis(n,0);
    for(int i=0;i<n;i++){
        if(adj[i].size()==1){
            vis[i]=1;
            que.push({i,0});
        }
    }
    int mx=0;
    map<int,vector<int>>mp;
    while(!que.empty()){
        auto [x,y]=que.front();
        que.pop();
        for(auto c:adj[x]){
            if(!vis[c]){
                que.push({c,y+1});
                vis[c]=1;
                mx=max(mx,y+1);
                mp[y+1].push_back(c);
            }
        }
    }
    if(mx==0) cout<<0<<"\n";
    else{
        cout<<mp[mx].size()<<"\n";
        sort(mp[mx].begin(),mp[mx].end());
        for(auto c:mp[mx]) cout<<c+1<<" ";
        cout<<"\n";
    }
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