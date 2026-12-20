#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>a(n),b(n);
    for(int i=0;i<n;i++){
        cin>>a[i]>>b[i];
    }
    int ans=0;
    int t=0,pre=0;
    for(int i=0;i<n;i++){
        if(b[i]==pre){
            int tt=a[i]-t;
            if(tt&1) ans+=tt-1;
            else ans+=tt;
        }else{
            int tt=a[i]-t;
            if(tt&1) ans+=tt;
            else ans+=tt-1;
        }
        pre=b[i];
        t=a[i];
    }
    ans+=m-t;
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