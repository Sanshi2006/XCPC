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
    }

    vector<int>md(n+1,0);
    priority_queue<pii,vector<pii>,greater<pii>>que;
    que.push({0,1});
    while(!que.empty()){
        auto x=que.top().first,y=que.top().second;
        que.pop();
        for(auto&e:adj[y]){
            if(md[e.first]<x+e.second){
                md[e.first]=x+e.second;
                que.push({md[e.first],e.first});
            }
        }
    }
    cout<<md[n]<<"\n";
    return 0;
}

/*


*/  
