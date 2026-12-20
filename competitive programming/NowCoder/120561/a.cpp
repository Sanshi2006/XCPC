#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

constexpr int mod=998244353;
ll ksm(ll a,ll b){
    ll res=1;
    a%=mod;
    while(b){
        if(b&1){
            res=res*a%mod;
        }
        b>>=1;
        a=a*a%mod;
    }
    return res;
}
int d[10][8];
void init(){
    d[0][4]=1;
    d[1][1]=d[1][2]=d[1][4]=d[1][5]=d[1][7]=1;
    d[2][2]=d[2][6]=1;
    d[3][2]=d[3][5]=1;
    d[4][1]=d[4][5]=d[4][7]=1;
    d[5][3]=d[5][5]=1;
    d[6][3]=1;
    d[7][2]=d[7][4]=d[7][5]=d[7][7]=1;
    d[9][5]=1;
}
void solve(){
    int c;
    std::cin>>c;
    std::vector<ll>p1(8),p2(8);
    for(int i=1;i<=7;i++){
        std::cin>>p1[i];
        p2[i]=100-p1[i];
        p1[i]=p1[i]*ksm(100,mod-2)%mod;
        p2[i]=p2[i]*ksm(100,mod-2)%mod;
    }
    std::vector<ll>a(10,1);
    for(int i=0;i<10;i++){
        for(int j=1;j<=7;j++){
            if(d[i][j]){
                a[i]=a[i]*p2[j]%mod;
            }else{
                a[i]=a[i]*p1[j]%mod;
            }
        }
    }
    auto get=[&](int x){
        ll res=1;
        int cnt=4;
        while(x){
            res=res*a[x%10]%mod;
            x/=10;
            cnt--;
        }
        for(int i=1;i<=cnt;i++){
            res=res*a[0]%mod;
        }
        return res;
    };
    ll ans=0;
    for(int i=0;i<=c;i++){
        ll res=get(i)*get(c-i)%mod;
        ans=(ans+res)%mod;
    }
    std::cout<<ans<<"\n";
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    std::cin>>T;
    init();
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  