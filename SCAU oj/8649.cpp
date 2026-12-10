#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<algorithm>
#include<stack>
#include<deque>
#include<cmath>
#include<map>
#include<set>
#include<list>
#include<bitset>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

map<string,int>mp1;
map<int,string>mp2;
void bfs(vector<vector<int>>&adj,vector<int>&vis,int t){
    queue<int>que;
    que.push(t);
    while(!que.empty()){
        int x=que.front();
        que.pop();
        cout<<mp2[x]<<" ";
        for(int y:adj[x]){
            if(!vis[y]){
                vis[y]=1;
                que.push(y);
            }
        }
    }
}
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int o;
    cin>>o;
    int n,m;
    cin>>n>>m;
    vector<string>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i];
        mp1[g[i]]=i;
        mp2[i]=g[i];
    }
    vector<vector<int>>adj(n,vector<int>());
    while(m--){
        string u,v;
        cin>>u>>v;
        if(o&1){
            int w;
            cin>>w;
        }
        adj[mp1[u]].insert(adj[mp1[u]].begin(),mp1[v]);
        adj[mp1[v]].insert(adj[mp1[v]].begin(),mp1[u]);
    }
    vector<int>vis(n,0);
    for(int i=0;i<n;i++){
        if(!vis[i]){
            vis[i]=1;
            bfs(adj,vis,i);
        }
    }
    cout<<"\n";
    return 0;

}
/*

*/ 