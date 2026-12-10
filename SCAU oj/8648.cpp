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
void dfs(vector<vector<int>>&adj,vector<int>&vis,int t){
    cout<<mp2[t]<<" ";

    for(int x:adj[t]){
        if(!vis[x]){
            vis[x]=1;
            dfs(adj,vis,x);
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
            dfs(adj,vis,i);
        }
    }
    cout<<"\n";
    return 0;

}
/*
2
4 4
a b c d
a c
b d
a d
d c
//a b c
0
3 3
a b c
a b
b c
c b
//a d c b
*/ 