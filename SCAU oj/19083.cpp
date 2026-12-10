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
    string s;
    cin>>n>>s;
    int ans=0;
    auto dfs=[&](auto&&self,int u) -> int {
        if(u>=s.size()) return 0;
        else if(s[u]=='#') return 0;
        int left=self(self,2*u+1);
        int right=self(self,2*u+2);
        ans=max(ans,left+right);
        return max(left,right)+1;
    };
    dfs(dfs,0);
    cout<<ans<<"\n";
    return 0;
}   
/* 

*/  