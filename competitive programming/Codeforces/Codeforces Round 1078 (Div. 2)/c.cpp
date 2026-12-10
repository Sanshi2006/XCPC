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
    int n,k;
    std::cin>>n>>k;
    std::vector<int>d;
    for(int i=1;i<=n;i++){
        if(n%i==0){
            d.push_back(i);
        }
    }
    std::vector cnt(n,std::vector<int>(26,0));
    for(int i=0;i<k;i++){
        std::string s;
        std::cin>>s;
        for(int j=0;j<n;j++){
            cnt[j][s[j]-'a']=1;
        }
    }
    for(int i=0;i<d.size();i++){
        int len=d[i];
        std::vector tmp(len,std::vector<int>(26,0));
        for(int j=0;j<n;j++){
            for(int k=0;k<26;k++){
                tmp[j%len][k]+=cnt[j][k];
            }
        }
        std::string ans;
        for(int j=0;j<len;j++){
            for(int k=0;k<26;k++){
                if(tmp[j][k]==n/len){
                    char c='a'+k;
                    ans.push_back(c);
                    break;
                }
            }
        }
        if(ans.size()==len){
            for(int j=0;j<n/len;j++){
                std::cout<<ans;
            }
            std::cout<<"\n";
            return;
        }
    }
    // assert(false);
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