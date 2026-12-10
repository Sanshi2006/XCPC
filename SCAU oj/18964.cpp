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
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;
   
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<vector<pii>>adj(n);
    for(int i=1;i<n;i++){
        int u,v,w;
        cin>>u>>v>>w;
        u--,v--;
        adj[u].push_back({v,w});
    }
    ll mx=0;
    ll res=0;
    auto dfs=[&](auto&&self,int u,ll sum) -> ll {
        res+=sum;
        if(adj[u].empty()){
            mx=max(mx,sum);
            return 0LL;
        }
        ll tmp=0;
        for(auto c:adj[u]){
            tmp+=self(self,c.first,sum+c.second)+c.second;
        }
        return tmp;
    };
    ll ans=2*dfs(dfs,0,0LL);
    ans-=mx;
    cout<<res<<" "<<ans<<"\n";
    return 0;
}   
/* 

*/  