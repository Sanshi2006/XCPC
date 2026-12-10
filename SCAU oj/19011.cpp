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

int x;
void solve(){
    x=0;
    int n;
    cin>>n;
    vector<vector<int>>adj(n+1);
    vector<int>indeg(n+1);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            int t;
            cin>>t;
            if(t){
                adj[j].push_back(i);
                indeg[i]++;
            }
        }
    }
    queue<int>que;
    for(int i=1;i<=n;i++){
        if(!indeg[i]) que.push(i);
    }
    while(!que.empty()){
        int y=que.front();
        x++;
        que.pop();
        for(auto&ele:adj[y]){
            indeg[ele]--;
            if(!indeg[ele]) que.push(ele);
        }
    }
    cout<<(x==n?0:1)<<"\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;

}
