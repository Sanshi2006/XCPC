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

int n;
vector<int>p;
vector<vector<int>>ans;
void dfs(vector<int>&vis,vector<int>&g){
    if(p.size()==n){
        ans.push_back(p);
        return;
    }

    map<int,int>mp;
    for(int i=0;i<n;i++){
        if(!vis[i]&&mp.find(g[i])==mp.end()){
            if(!p.empty()&&(p.back()&1)&&(g[i]&1)) continue;
            vis[i]=1;
            mp[g[i]]++;
            p.push_back(g[i]);
            dfs(vis,g);
            p.pop_back();
            vis[i]=0;
        }
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    vector<int>vis(n,0);
    dfs(vis,g);
    sort(ans.begin(),ans.end());
    for(auto&e:ans){
        for(int i=0;i<n;i++) cout<<e[i]<<" \n"[i==n-1];
    }
    return 0;
}



/*


*/