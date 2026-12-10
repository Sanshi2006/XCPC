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
constexpr int inf=0x3f3f3f3f;

int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);
    
    int n;
    cin>>n;
    vector<int>g(n+1);
    for(int i=1;i<=n;i++){
        cin>>g[i];
    }
    vector<vector<vector<ll>>>dp(n+2,vector<vector<ll>>(n+2,vector<ll>(n+2,-1)));
    auto dfs=[&](auto&&self,int fa,int l,int r) -> ll {
        if(l>r){
            return 0LL;
        }
        if(dp[fa][l][r]!=-1){
            return dp[fa][l][r];
        }
        // cerr<<fa<<" "<<l<<" "<<r<<endl;
        ll ans=INF;
        for(int i=l;i<=r;i++){
            ll lhs,rhs;
            if(dp[i][l][i-1]!=-1){
                lhs=dp[i][l][i-1];
            }else{
                lhs=self(self,i,l,i-1);
                dp[i][l][i-1]=lhs;
            }
            if(dp[i][i+1][r]!=-1){
                rhs=dp[i][i+1][r];
            }else{
                rhs=self(self,i,i+1,r);
                dp[i][i+1][r]=rhs;
            }
            ans=min(ans,lhs+rhs+g[i]*g[fa]);
        }
        dp[fa][l][r]=ans;
        return ans;
    };
    dfs(dfs,0,1,n);
    cout<<dp[0][1][n]<<"\n";
    return 0;
}
/*

*/ 
