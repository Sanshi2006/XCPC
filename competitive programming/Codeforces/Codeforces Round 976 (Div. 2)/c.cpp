#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    ll b,c,d;
    cin>>b>>c>>d;
    ll ans=0;
    bool ok=false;
    for(int i=0;i<=61;i++){
        int cur=(d>>i&1);
        int x=(b>>i&1),y=(c>>i&1);
        bool now=false;
        for(int j=0;j<=1;j++){
            int k=(j|x)-(j&y)-ok;
            if(k>=0){
                if(k==cur){
                    now=true;
                    ans+=(1LL*j<<i);
                    ok=false;
                    break;
                }
            }else{
                if(k+2==cur){
                    now=true;
                    ans+=(1LL*j<<i);
                    ok=true;
                    break;
                }
            }
        }
        if(!now){
            cout<<"-1\n";
            return;
        }
    }
    if(ok){
        cout<<"-1\n";
        return;
    }
    if(ans>(1LL<<61)) ans=-1;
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