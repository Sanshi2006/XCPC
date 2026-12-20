#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

set<int>st;
bool dfs(vector<vector<int>>&adj,int now){
    st.insert(now);

    for(const auto&ele:adj[now]){
        if(st.count(ele)) return true;
        if(dfs(adj,ele)) return true;
        st.erase(ele);
    }
    return false;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n,k;
    cin>>n>>k;
    k--;
    vector<vector<int>>adj(n);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        x--;
        adj[x].push_back(i);
    }
    
    if(dfs(adj,k)) cout<<"Yes\n";
    else cout<<"No\n";
    return 0;
}