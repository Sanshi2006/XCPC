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
  
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);
    
    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++){
        char c;
        cin>>c;
        g[i]=c=='E'?1:-1;
    }
    vector<int>dp(n,0);
    dp[0]=g[0];
    int ans=max(0,dp[0]);
    for(int i=1;i<n;i++){
        dp[i]=max(g[i],dp[i-1]+g[i]);
        ans=max(dp[i],ans);
    }
    cout<<ans<<"\n";
    return 0;

}
/*

*/ 