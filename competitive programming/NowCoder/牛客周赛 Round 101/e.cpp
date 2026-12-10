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
    vector g(n,vector<double>(2));
    for(int i=0;i<n;i++) cin>>g[i][0]>>g[i][1];
    double ans=0.0;
    for(int i=1;i<n;i++){
        double d=sqrt((g[i][0]-g[i-1][0])*(g[i][0]-g[i-1][0])+(g[i][1]-g[i-1][1])*(g[i][1]-g[i-1][1]));
        double k=max(0.0,log(d*log(2))/log(2));
        ans+=2*(k+d/pow(2,k));
    }
    cout<<fixed<<setprecision(9)<<ans<<"\n";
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