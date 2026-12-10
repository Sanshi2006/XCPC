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
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int n,ans;
void dfs(int inx,vector<vector<int>>&g,vector<int>&vis){
    if(inx>=n){
        ans++;
        return;
    }
    auto check=[&](int x,int y){
        if(vis[y]) return false;
        for(int row=x-1,col=y-1;row>=0&&col>=0;row--,col--){
            if(g[row][col]) return false;
        }
        for(int row=x-1,col=y+1;row>=0&&col<n;row--,col++){
            if(g[row][col]) return false;
        }
        return true;
    };
    for(int i=0;i<n;i++){
        if(check(inx,i)){
            vis[i]=1;
            g[inx][i]=1;
            dfs(inx+1,g,vis);
            vis[i]=0;
            g[inx][i]=0;
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        cin>>n;
        ans=0;
        vector<vector<int>>g(n,vector<int>(n,0));
        vector<int>vis(n,0);
        dfs(0,g,vis);
        cout<<ans<<"\n";
    }
    return 0;
}