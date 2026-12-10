#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<algorithm>
#include<stack>
#include<deque>
#include<cmath>
#include<map>
#include<set>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

const int mod=1e9+7;

ll ksm(ll a,ll b){
    ll res=1;
    a%=mod;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll m,n;
    cin>>n>>m;
    ll ans=(ksm(m,n)-m*ksm(m-1,n-1)%mod+mod)%mod;
    cout<<ans<<"\n";
    return 0;
}


/*


*/