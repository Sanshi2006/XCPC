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

using namespace std;
using ll=long long;
using pii=pair<int,int>;
vector<int>ans;
vector<int>vis;

void dfs(int i,vector<vector<int>>&adj,vector<int>&indeg){
    if(!vis[i]){
        ans.push_back(i);
        vis[i]=1;
    }

    for(auto&ele:adj[i]){
        indeg[ele]--;
        if(!indeg[ele]){
            dfs(ele,adj,indeg);
        }
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    vector<vector<int>>adj(n+1);
    vector<int>indeg(n+1,0);
    while(m--){
        int a,b;
        cin>>a>>b;
        indeg[b]++;
        adj[a].push_back(b);
    }
    vis.resize(n+1,0);
    for(int i=1;i<=n;i++){
        if(!indeg[i]){
            dfs(i,adj,indeg);
        }
    }
    for(auto&ele:ans){
        cout<<ele<<" ";
    }
    return 0;
}