#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

constexpr int mod=998244353;
void solve(){
    int n;
    cin>>n;
    int a=0,b=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x&1) a++;
        else b++;
    }
    cout<<1LL*a*b%mod<<"\n";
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