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

void solve(){
    int n;
    cin>>n;
    vector<pll>ans;
    for(int i=1;i<n;i++){
        int x=n*n-i*i;
        int t=sqrt(x);
        if(t*t==x) ans.push_back({max(i,t),min(i,t)});
    }
    for(int i=n+1;i<=100000;i++){
        ll x=1LL*i*i-n*n;
        ll t=sqrt(x);
        if(t*t==x) ans.push_back({i,t});
    }
    sort(ans.begin(),ans.end(),greater<>());
    ans.erase(unique(ans.begin(),ans.end()),ans.end());
    for(auto c:ans) cout<<c.first<<","<<c.second<<"\n";
    cout<<"\n";
}      
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int t=1;
    cin>>t;
    while(t--){
        solve();
    }

    return 0; 
}   
/* 

*/  