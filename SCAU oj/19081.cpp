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
    
struct tree{
    int left,right;
    tree():left(-1),right(-1){};
};
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    vector<tree>t(n);
    for(int i=0;i<m;i++){
        int u,v;
        string s;
        cin>>u>>s>>v;
        u--,v--;
        if(s=="left") t[u].left=v;
        else t[u].right=v;
    }
    int ans=0;
    auto dfs=[&](auto&&self,int u) -> bool {
        if(t[u].left==-1&&t[u].right==-1) return true;
        if(u==-1) return false;
        bool ok=self(self,t[u].left)&self(self,t[u].right);
        if(ok) ans++;
        return false;
    };
    dfs(dfs,0);
    cout<<ans<<"\n";
    return 0;
}   
/* 

*/  