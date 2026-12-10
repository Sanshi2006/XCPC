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
    int n;
    std::string s;
    std::cin>>n>>s;
    auto get=[&](int x,int y){
        std::vector<std::vector<int>>cnt(2);
        for(int i=0;i<n;i++){
            int t=s[i]-'0';
            if((i&1)&&t!=y){
                cnt[t].push_back(i);
            }else if((~i&1)&&t!=x){
                cnt[t].push_back(i);
            }
        }
        int res=0;
        while(!cnt[0].empty()&&!cnt[1].empty()){
            int inx,lst;
            if(cnt[0].front()<cnt[1].front()){
                inx=cnt[0].front();
                lst=0;
            }else{
                inx=cnt[1].front();
                lst=1;
            }
            cnt[lst].erase(cnt[lst].begin());
            res++;
            while(true){
                int nxt=std::lower_bound(cnt[lst^1].begin(),cnt[lst^1].end(),inx)-cnt[lst^1].begin();
                if(nxt>=cnt[lst^1].size()){
                    break;
                }
                lst^=1;
                inx=cnt[lst][nxt];
                cnt[lst].erase(cnt[lst].begin()+nxt);
            }
        }
        res+=cnt[0].size()+cnt[1].size();
        return res;
    };
    // std::cout<<get(1,0)<<" "<<get(0,1)<<"\n";
    int ans=std::min(get(1,0),get(0,1));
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
    std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  