#include<iostream>
#include<vector>
#include<set>
#include<stack>
#include<map>
#include<list>
#include<queue>
#include<deque>
#include<algorithm>
#include<cmath>
#include<string>
#include<bitset>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

const int inf=1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n,k,m;
    cin>>n>>k>>m;
    k--;
    vector<vector<pii>>adj(n);
    while(m--){
        int a,b,c;
        cin>>a>>b>>c;
        a--,b--;
        adj[a].push_back({b,c});
    }
    
    vector<int>vis(n,0);
    vector<int>md(n,inf);
    md[k]=0;
    priority_queue<pii,vector<pii>,greater<pii>>que;
    que.push({0,k});
    while(!que.empty()){
        auto x=que.top().first,y=que.top().second;
        que.pop();
        if(vis[y]) continue;
        vis[y]=1;
        for(auto&ele:adj[y]){
            int a=ele.first,b=ele.second;
            if(!vis[a]&&x+b<md[a]){
                md[a]=x+b;
                que.push({md[a],a});
            }
        }
    }
    // for(int i=0;i<n;i++){
    //     cout<<md[i]<<" \n"[i==n-1];
    // }
    int ans=0;
    bool f=true;
    for(int i=0;i<n;i++){
        if(md[i]==inf){
            f=false;
            break;
        }
        ans=max(ans,md[i]);
    }
    cout<<(f?ans:-1)<<"\n";
    return 0;
}

/*


*/