#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

constexpr int N=1e5+10;
int mp[N];
vector<vector<int>>h(N);
void init(){
    for(int i=1;i<N;i++){
        for(int j=i;j<N;j+=i){
            h[j].push_back(i);
        }
        reverse(h[i].begin(),h[i].end());
    }
}
void solve(){
    int n;
    cin>>n;
    bool ok=true;
    vector<int>g(n+1,0);
    for(int i=1;i<=n;i++){
        cin>>g[i];
        if(g[i]!=g[1]) ok=false;
    }
    if(ok){
        cout<<0<<"\n";
        return;
    }
    auto get=[&](){
        vector<int>d(n+1);
        int gg=0;
        int cnt=0;
        for(int i=2;i<=n;i++){
            d[i]=abs(g[i]-g[i-1]);
            gg=gcd(gg,d[i]);
            cnt+=(d[i]>0);
        }
        assert(gg!=0);
        for(auto c:h[g[1]]) mp[c]=0;
        for(int i=2;i<=n;i++){
            for(auto c:h[d[i]]) mp[c]++;
        }
        for(auto c:h[g[1]]){
            if(c<=gg) break;
            if(mp[c]>=cnt-1) return c;
            if(mp[c]>=cnt-2&&g[n]%c==0) return c;
        }
        return gg;
    };
    int ans=get();
    reverse(g.begin()+1,g.end());
    ans=max(ans,get());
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
    init();
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  