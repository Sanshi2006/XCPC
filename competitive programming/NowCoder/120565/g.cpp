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
    std::string s="0112233445142015320125410214530214510214102302142025101203201451451522302514203214510021454101002532";
    // std::string s="012345";
    int cur=0;
    for(int i=0;i<s.size();i++){
        int t=s[i]-'0';
        if(t==0){
            if(cur==0){
                cur=3;
            }else if(cur==1){
                cur=2;
            }else if(cur==2){
                cur=1;
            }else{
                cur=0;
            }
        }else if(t==1){
            if(cur==1){
                cur=3;
            }else if(cur==3){
                cur=1;
            }
        }else if(t==2){
            if(cur==0){
                cur=1;
            }else if(cur==1){
                cur=0;
            }else if(cur==2){
                cur=3;
            }else{
                cur=2;
            }
        }else if(t==3){
            if(cur==0){
                cur=2;
            }else if(cur==2){
                cur=0;
            }
        }else if(t==4){
            cur=(cur+1)%4;
        }else if(t==5){
            cur=(cur+4-1)%4;
        }
        std::cout<<cur;
    }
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