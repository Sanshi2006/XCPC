#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int x;
    while(1){
        map<int,int>cnt;
        while(1){
            cin>>x;
            if(!x) break;
            else if(x==-1) return;
            cnt[x]++;
        }
        int res=0;
        for(auto c:cnt){
            if(cnt.find(2*c.first)!=cnt.end()) res+=c.second;
        }
        cout<<res<<"\n";
    }
}       
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    // cin>>T;
    while(T--){
        solve();
    }

    return 0; 
}   
/* 

*/  