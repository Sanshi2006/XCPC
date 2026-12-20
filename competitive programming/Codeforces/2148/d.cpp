#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n;
    cin>>n;
    vector<int>g;
    ll ans=0;
    ll sum=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(~x&1) sum+=x;
        else g.push_back(x);
    }
    if(g.empty()){
        cout<<ans<<"\n";
        return;
    }
    sort(g.begin(),g.end());
    int l=0,r=g.size()-1;
    while(l<=r){
        ans+=g[r--];
        l++;
    }
    ans+=sum;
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