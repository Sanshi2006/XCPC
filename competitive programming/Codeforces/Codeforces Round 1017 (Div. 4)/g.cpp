#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int t;
    cin>>t;
    ll ans=0;
    ll sum=0;
    int siz=0;
    deque<int>que;
    int flg=0;
    while(t--){
        int o;
        cin>>o;
        if(o==1){
            if(!flg){
                ans-=1LL*siz*que.back();
                que.push_front(que.back());
                que.pop_back();
                ans+=sum;
            }else{
                ans-=1LL*siz*que.front();
                que.push_back(que.front());
                que.pop_front();
                ans+=sum;
            }
        }else if(o==2){
            flg^=1;
            ans=1LL*(siz+1)*sum-ans;
        }else{
            int k;
            cin>>k;
            siz++;
            if(!flg){
                que.push_back(k);
                ans+=1LL*siz*k;
                sum+=k;
            }else{
                que.push_front(k);
                ans+=1LL*siz*k;
                sum+=k;
            }
        }
        cout<<ans<<"\n";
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
    cin>>T;
    while(T--){
        solve();
    }

    return 0; 
}   
/* 

*/  