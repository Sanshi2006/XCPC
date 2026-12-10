#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

struct dat{
    ll cnt;
    int r,c;
    bool operator<(const dat&x)const{
        return cnt<x.cnt;
    };
};
void solve(){
    int n,m,k;
    cin>>n>>m>>k;
    int w;
    cin>>w;
    vector<int>h(w);
    for(int i=0;i<w;i++) cin>>h[i];
    vector g(n+1,vector<ll>(m+1,0));
    priority_queue<dat>que;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            int x=max(0,min(i,n-k+1)-max(1,i-k+1)+1);
            int y=max(0,min(j,m-k+1)-max(1,j-k+1)+1);
            que.push({1LL*x*y,i,j});
        }
    }
    sort(h.begin(),h.end(),greater<>());
    for(int i=0;i<w;i++){
        int r=que.top().r,c=que.top().c;
        g[r][c]=h[i];
        que.pop();
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            g[i][j]+=g[i-1][j]+g[i][j-1];
            g[i][j]-=g[i-1][j-1];
        }
    }
    ll ans=0;
    for(int i=k;i<=n;i++){
        for(int j=k;j<=m;j++){
            ll cur=g[i][j]-g[i-k][j]-g[i][j-k]+g[i-k][j-k];
            ans+=cur;
        }
    }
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