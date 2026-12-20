#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

int dp[100001][3];

/*
dp[i][0]表示操作当前节点和当前节点的父亲 让他们都变暗
dp[i][1]表示当前节点的某一个孩子进行了操作 使得它和当前节点都变暗
dp[i][2]表示当前节点的所有孩子都被操作了 也就是当前节点仍为亮



*/

void dfs(vector<vector<int>>&adj,int n){

    dp[n][0]++;
    for(auto&ele:adj[n]){
        erase(adj[ele],n);
        dfs(adj,ele);
        dp[n][0]+=dp[ele][2];
        dp[n][1]+=min(dp[ele][0],dp[ele][2]);
        dp[n][2]+=dp[ele][1],dp[ele][2];
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<vector<int>>adj(n+1);
    for(int i=1;i<n;i++){
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    dfs(adj,1);
    cout<<min(dp[1][1],dp[1][2])<<"\n";
    return 0;
}

/*


*/