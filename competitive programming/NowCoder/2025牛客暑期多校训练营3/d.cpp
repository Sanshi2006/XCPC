#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,a;
    cin>>n>>a;
    string s;
    cin>>s;
    int ans=0;
    int cnt0=0,cnt1=0;
    bool ok0=false,ok1=false;
    for(int i=0;i<n;i++){
        if(s[i]=='1'){
            if(i&&s[i]!=s[i-1]&&cnt0>=a+1){
                ok0=true;
                break;
            } 
            cnt0=0;
            cnt1++;
            ans++;
        }else{
            if(i&&s[i]!=s[i-1]&&cnt1>=a){
                ok1=true;
                break;
            }
            cnt1=0;
            cnt0++;
        }
    }
    if(cnt1>=a) ok1=true;
    if(cnt0>=a+1) ok0=true;
    if(ok1||ok0) ans=n;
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