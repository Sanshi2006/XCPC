#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    ll n;
    cin>>n;
    vector<ll>ans;
    ll cur=10;
    for(int i=1;i<=18;i++){
        ll t=cur+1;
        if(n%t==0) ans.push_back(n/t);
        cur*=10;
    }
    cout<<ans.size()<<"\n";
    if(ans.size()){
        sort(ans.begin(),ans.end());
        for(auto c:ans) cout<<c<<" ";
        cout<<"\n";
    }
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