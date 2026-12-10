#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

//模拟测试T15 气球狂欢节
int n;
ll ans=0;
void dfs(vector<ll>&g,ll sum,vector<int>&vis,int u){
    if(u==n){
        ans=max(ans,sum);
        return;
    }

    for(int i=0;i<n;i++){
        if(vis[i]) continue;
        ll l=i==0?1:g[i-1];
        ll r=i==n-1?1:g[i+1];
        ll x=g[i],tmp=sum;
        sum+=g[i]*l*r;
        g[i]=1;
        vis[i]=1;
        dfs(g,sum,vis,u+1);
        vis[i]=0;
        g[i]=x;
        sum=tmp;
    }
}
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    cin>>n;
    vector<ll>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    vector<int>vis(n,0);
    dfs(g,0LL,vis,0);
    cout<<ans<<"\n";
    return 0;
}
/*

*/ 