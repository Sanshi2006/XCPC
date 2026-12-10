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
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int n;
int dfs(int now,vector<vector<int>>&adj,vector<int>&g){
    if(adj[now].empty()){
        g[now]=n-1;
        return 1;
    }
    int mx=0;
    int sum=0;
    for(auto&e:adj[now]){
        for(auto it=adj[e].begin();it!=adj[e].end();it++){
            if(*it==now){
                adj[e].erase(it);
                break;
            }
        }
        int tmp=dfs(e,adj,g);
        sum+=tmp;
        mx=max(mx,tmp);
    }
    g[now]=max(mx,n-sum-1);
    return sum+1;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>n;
    vector<vector<int>>adj(n+1);
    for(int i=1;i<n;i++){
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    vector<int>g(n+1,0);
    g[0]=inf;
    dfs(1,adj,g);
    int mn=*min_element(g.begin(),g.end());
    for(int i=1;i<=n;i++){
        if(g[i]==mn){
            cout<<i<<" ";
        }
    }
    cout<<"\n";
    return 0;
}

/*

*/ 