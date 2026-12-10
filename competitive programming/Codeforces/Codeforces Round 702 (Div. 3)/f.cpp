#include<bits/stdc++.h>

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
    map<int,int>cnt,vis;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        cnt[x]++;
    }   
    int ans=n;
    for(auto [x,y]:cnt){
        if(vis.contains(y)) continue;
        int tmp=0;
        for(auto [a,b]:cnt){
            if(b<y) tmp+=b;
            else tmp+=b-y;
        }
        ans=min(ans,tmp);
        vis[y]++;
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

    int T=1;
    cin>>T;
    while(T--){
        solve();
    }

    return 0; 
}   
/* 

*/  