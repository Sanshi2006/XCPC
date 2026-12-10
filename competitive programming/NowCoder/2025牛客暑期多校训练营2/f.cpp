#include<bits/stdc++.h>

using namespace std;

using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,t;
    cin>>n>>t;
    string s;
    cin>>s;
    vector<int>g;
    for(int i=0;i<n;i++){
        if(s[i]=='1') g.push_back(i);
    }
    if(g.empty()){
        cout<<0<<"\n";
        return;
    }else if(g.size()==1){
        if(t>n/2) cout<<0<<"\n";
        else cout<<max(n-2*t-1,n-t-2)<<"\n";
        return;
    }
    int ans=0;
    int dis=g.front()+n-1-g.back();
    int x=max(dis-t-1,0),y=max(0,dis-2*t);
    ans+=y;
    int mx=x-y;
    for(int i=1;i<g.size();i++){
        dis=g[i]-g[i-1]-1;
        x=max(0,dis-t-1),y=max(0,dis-2*t);
        ans+=y;
        mx=max(mx,x-y);
    }
    ans+=mx;
    cout<<ans<<"\n";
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