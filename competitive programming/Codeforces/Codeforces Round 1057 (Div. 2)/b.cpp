#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int x,y,z;
    cin>>x>>y>>z;
    bool ok=true;
    for(int i=0;i<=32;i++){
        int cnt=(x>>i&1)+(y>>i&1)+(z>>i&1);
        if(cnt==2){
            ok=false;
            break;
        }        
    }
    cout<<(ok?"YES\n":"NO\n");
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