#include<iostream>
#include<algorithm>
#include<vector>
#include<stack>
#include<set>
#include<map>
#include<list>
#include<queue>
#include<deque>
#include<cmath>
#include<string>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

ll ans;
ll res;
ll mx;

ll dfs(int now,vector<vector<pii>>&adj,ll sum){
    res+=sum;
    if(adj[now].empty()){
        mx=max(mx,sum);
        return 0;
    }

    ll tmp=0;
    for(auto&e:adj[now]){
        tmp+=dfs(e.first,adj,sum+e.second)+e.second;
    }
    return tmp;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<vector<pii>>adj(n);
    for(int i=1;i<n;i++){
        int a,b,c;
        cin>>a>>b>>c;
        a--,b--;
        adj[a].push_back({b,c});
    }

    ans=2LL*dfs(0,adj,0);
    ans-=mx;
    cout<<res<<" "<<ans<<"\n";
    return 0;
}

/*

*/  