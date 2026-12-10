#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    string s;
    cin>>s;
    vector<ll>ans(n);
    int l=0,r=n-1;
    for(int i=0;i<n-1;i++){
        if(s[i]=='L') l++;
        else r--;
    }
    ans[n-1]=g[l]%m;
    for(int i=n-2;i>=0;i--){
        if(s[i]=='L') ans[i]=(ans[i+1]*g[--l])%m;
        else ans[i]=(ans[i+1]*g[++r])%m;
    }
    for(int i=0;i<n;i++) cout<<ans[i]<<" \n"[i==n-1];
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