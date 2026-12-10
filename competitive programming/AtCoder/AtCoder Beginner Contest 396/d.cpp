#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using ii=__int128;

ll ans=1LL<<60;//2^60 权值最大为2^60
void dfs(vector<int>&vis,int cur,vector<vector<pair<int,ll>>>&adj,ll tmp,int&n){
    if(cur==n){
        ans=min(ans,tmp);
        return ;
    }   

    for(auto&ele:adj[cur]){
        if(vis[ele.first]){
            continue;
        }else{
            vis[ele.first]=1;
            tmp^=ele.second;
            dfs(vis,ele.first,adj,tmp,n);
            vis[ele.first]=0;
            tmp^=ele.second;
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    

    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,ll>>>adj(n+1);
    for(int i=0;i<m;i++){
        int x,y;
        ll w;
        cin>>x>>y>>w;
        adj[x].push_back({y,w});
        adj[y].push_back({x,w});
    }

    vector<int>vis(n+1,0);
    vis[1]=1;
    ll tmp=0;
    dfs(vis,1,adj,tmp,n);
    cout<<ans<<"\n";

    return 0;

}   
