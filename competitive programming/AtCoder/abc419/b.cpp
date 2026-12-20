#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int q;
    cin>>q;
    multiset<int>st;
    while(q--){
        int o;
        cin>>o;
        if(o==1){
            int x;
            cin>>x;
            st.insert(x);
        }else{
            int ans=*st.begin();
            st.erase(st.begin());
            cout<<ans<<"\n";
        }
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
    // cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  