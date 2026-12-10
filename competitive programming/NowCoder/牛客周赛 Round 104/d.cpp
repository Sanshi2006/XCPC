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
    vector<vector<int>>g(n+1,vector<int>(m+1));
    vector<pii>t;
    int ans=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>g[i][j];
            if(g[i][j]==min(i,j)){
                ans++;
            }else{
                t.push_back({i,j});
            }
        }
    }
    auto check=[&](){
        bool ok=false;
        for(auto [x,y]:t){
            int q=g[x][y];
            for(int j=q;j<=m;j++){
                if(g[q][j]!=q){
                    ok=true;
                    if(g[q][j]==min(x,y)) return 2;
                }
            }
            for(int i=q;i<=n;i++){
                if(g[i][q]!=q){
                    ok=true;
                    if(g[i][q]==min(x,y)) return 2;
                }
            }
        }
        return ok?1:0;
    };
    ans+=check();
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
    // cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  