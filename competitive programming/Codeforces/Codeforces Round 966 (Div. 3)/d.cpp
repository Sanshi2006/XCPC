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
    vector<ll>pre(n+1,0);
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        pre[i]=pre[i-1]+x;
    }
    string s; 
    cin>>s;
    s=" "+s; 
    int l=1,r=n;
    while(l<=n&&s[l]!='L') l++;
    while(r>0&&s[r]!='R') r--;
    ll ans=0;
    while(l<=n&&r>0&&l<=r){
        ans+=pre[r]-pre[l-1];
        l++;
        while(l<=n&&s[l]!='L') l++;
        r--;
        while(r>0&&s[r]!='R') r--;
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