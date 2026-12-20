#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

using ld=long double;
constexpr double eps=1e-3;
void solve(){
    ll a,b,c,d;
    std::cin>>a>>b>>c>>d;
    if(b==0&&c==0){
        std::cout<<"no answer\n";
        return;
    }else if(a==c&&b==d){
        std::cout<<"no answer\n";
        return;
    }else if(a==c){
        int x=std::abs(b-d);
        std::cout<<(ld)a+4.0/x<<"\n";
        return;
    }else if(b==d){
        int x=std::abs(a-c);
        if(1LL*x*std::abs(d)!=4){
            std::cout<<"no answer\n";
        }else{
            std::cout<<a<<"\n";
        }
        return;
    }

    ld k=(ld)(d-b)/(ld)(c-a);
    ld cc=(ld)(b*c-a*d)/(ld)(c-a);
    ld l=(ld)(d-b)/(ld)(a*d-b*c);
    ld di=std::sqrt(std::pow((ld)(a-c),2)+std::pow((ld)(b-d),2));
    ld x=(4.0*std::sqrt(k*k+1.0)/di-cc)/k;
    ld s=(k*x+cc)/std::sqrt(k*k+1.0)*di/2.0;
    if(std::abs(s-2.0)<eps){
        std::cout<<std::fixed<<std::setprecision(30)<<x<<"\n";
    }else{
        std::cout<<"no answer\n";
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