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
    int n,d;
    std::cin>>n>>d;
    std::vector<int>a(n);
    for(int i=0;i<n;i++){
        std::cin>>a[i];
    }
    std::set<int>st;
    ll ans=0;
    std::map<int,int>f;
    for(int i=0,j=0;i<n;i++){
        auto it=st.lower_bound(a[i]);
        if(it!=st.end()){
            if(*it-a[i]<d){
                while(f[*it]){
                    f[a[j]]--;
                    st.erase(st.find(a[j]));
                    j++;
                }
            }
        }
        it=st.upper_bound(a[i]-d);
        if(it!=st.end()){
            if(*it-a[i]<d){
                while(f[*it]){
                    f[a[j]]--;
                    st.erase(st.find(a[j]));
                    j++;
                }
            }
        }
        f[a[i]]++;
        st.insert(a[i]);
        int len=i-j+1;
        // std::cerr<<i<<" "<<j<<std::endl;
        ans+=len;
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
    // std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  