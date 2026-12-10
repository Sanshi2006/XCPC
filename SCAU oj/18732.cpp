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

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    vector<vector<pii>>adj(n+1);
    while(m--){
        int a,b,c;
        cin>>a>>b>>c;
        adj[a].push_back({b,c});
        adj[b].push_back({a,c});
    }

    vector<int>md(n+1,inf);
    priority_queue<pii>que;
    que.push({0,1});
    md[1]=0;
    while(!que.empty()){
        auto x=que.top().first,y=que.top().second;
        que.pop();
        for(auto&e:adj[y]){
            if(md[e.first]>x+e.second){
                md[e.first]=x+e.second;
                que.push({md[e.first],e.first});
            }
        }
    }
    cout<<(md[n]==inf?-1:md[n])<<"\n";
    return 0;
}

/*


*/