#include<iostream>
#include<vector>
#include<set>
#include<map>
#include<list>
#include<stack>
#include<queue>
#include<deque>
#include<algorithm>
#include<cmath>
#include<string>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

vector<ll>ans;
int inx=0;

ll dfs(vector<vector<int>>&adj,vector<int>&w,int now){

    ll sum=0;
    if(adj[now].empty()){
        ans[inx++]=1LL*w[now];
        return 1LL*w[now];
    }
    for(auto&e:adj[now]){
        for(auto it=adj[e].begin();it!=adj[e].end();it++){
            if(*it==now){
                adj[e].erase(it);
                break;
            }
        }
        sum+=dfs(adj,w,e);
    }
    ans[inx++]=sum+1LL*w[now];
    return ans[inx-1];
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t,n;
    cin>>t>>n;
    ans.resize(n);
    vector<int>w(n+1);
    for(int i=1;i<=n;i++){
        cin>>w[i];
    }
    vector<vector<int>>adj(n+1);
    for(int i=1;i<n;i++){
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    dfs(adj,w,t);
    sort(ans.begin(),ans.end());
    if(n&1){
        cout<<ans[n>>1]<<"\n";
    }else {
        ll res=(ans[n>>1]+ans[n>>1-1])/2;
        cout<<res<<"\n";
    }
    return 0;

}
