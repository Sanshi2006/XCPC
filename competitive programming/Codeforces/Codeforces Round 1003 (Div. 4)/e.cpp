#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n,m,k;
    cin>>n>>m>>k;
    if(n<k&&m<k){
        cout<<"-1\n";
        return;
    }
    string ans;
    int cnt0=0,cnt1=0;
    bool ok=true;
    if(n>=m) for(int i=0;i<k;i++,n--,cnt0++) ans+='0';
    else for(int i=0;i<k;i++,m--,cnt1++) ans+='1';
    while(n||m){
        if(ans.back()=='0'){
            if(m){
                ans+='1';
                m--;
                cnt1++;
            }else{
                ans+='0';
                n--;
                cnt0++;
            }
        }else{
            if(n){
                ans+='0';
                cnt0++;
                n--;
            }else{
                ans+='1';
                cnt1++;
                m--;
            }
        }
        if(abs(cnt0-cnt1)>k){
            ok=false;break;
        }
    }
    if(!ok) cout<<"-1\n";
    else cout<<ans<<"\n";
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