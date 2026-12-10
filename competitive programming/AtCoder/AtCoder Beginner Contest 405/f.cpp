#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;

const ll mod=998244353;

ll jie(ll x){
    ll res=1;
    for(int i=1;i<=x;i++){
        res=res*i%mod;
    }
    return res;
}

ll mt(ll a,ll b){
    return ((jie(b)+mod)/(jie(a)*jie(b-a)%mod))%mod;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll a,b,c,d;
    cin>>a>>b>>c>>d;
    ll n=a+b+c+d;
    ll ans=0;
    for(int i=a;i<=a+b;i++){
        ans=(ans+mt(a-1,i-1)*mt(c-1,n-i))%mod;
    }
    cout<<ans<<"\n";
    return 0;
}

/*


*/