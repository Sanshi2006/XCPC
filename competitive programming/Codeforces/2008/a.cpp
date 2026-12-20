#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int a,b;
    cin>>a>>b;
    if(b==0){
        cout<<(a%2==0?"YES\n":"NO\n");
    }else if(a==0){
        cout<<(b%2==0?"YES\n":"NO\n");
    }else{
        if(a%2==0&&b%2==0) cout<<"YES\n";
        else if(b%2&&a%2==0) cout<<"YES\n";
        else if(a%2&&b%2==0) cout<<"NO\n";
        else cout<<"NO\n";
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