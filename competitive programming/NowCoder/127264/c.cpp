#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n,m,k;
    std::cin>>n>>m>>k;
    std::set<int>st;
    std::map<int,int>cnt;
    for(int i=0;i<n*m;i++){
        int x;
        std::cin>>x;
        if(x){
            cnt[x]++;
            st.insert(x);
        }
    }
    ll a=0,b=0;
    while(!st.empty()){
        int x=*st.begin();
        a+=cnt[x]/2;
        st.erase(st.begin());
        if(x+1>=k){
            b+=cnt[x]/2;
        }
        cnt[x+1]+=cnt[x]/2;
        if(cnt[x]>=2) st.insert(x+1);
    }
    std::cout<<a<<" "<<b<<"\n";
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    // std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  