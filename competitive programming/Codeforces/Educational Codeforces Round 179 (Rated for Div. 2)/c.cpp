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
    map<int,vector<int>>mp;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        mp[x].push_back(i+1);
    }
    ll ans=INF;
    for(auto [x,y]:mp){
        int res=1;
        int cnt=1;
        int pre=y[0];
        for(int i=1;i<y.size();i++){
            if(y[i]-pre==1){
                cnt++;
            }else{
                res=max(res,cnt);
                cnt=1;
            }
            pre=y[i];
        }
        res=max(res,cnt);
        ll tmp=1LL*(n-res)*x;
        ans=min(ans,tmp);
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