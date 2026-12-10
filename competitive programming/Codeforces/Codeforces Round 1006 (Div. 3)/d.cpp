#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    int mx=0,l=1,r=1;
    for(int i=0;i<n;i++){
        int cnt1=0,cnt2=0;
        for(int j=i+1;j<n;j++){
            cnt1+=g[j]<g[i];
            cnt2+=g[j]>g[i];
            if(cnt2-cnt1<mx){
                mx=cnt2-cnt1;
                l=i+1,r=j+1;
            }
        }
    }
    cout<<l<<" "<<r<<"\n";        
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