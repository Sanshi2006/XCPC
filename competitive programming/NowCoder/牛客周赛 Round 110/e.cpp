#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    string s;
    cin>>s;
    int n=s.size();
    vector<ll>cnt(9,0);
    cnt[0]=1;
    int cur=0;
    ll ans=0;
    for(int i=0;i<n;i++){
        cur=(cur+(s[i]-'0'))%9;
        for(int j=0;j<9;j++){
            int x=(cur-j+9)%9;
            ans+=cnt[j]*(x?x:9);
        }
        cnt[cur]++;
    }
    int len=0;
    for(int i=0;i<n;i++){
        if(s[i]=='0'){
            len++;
            ans-=9LL*len;
        }else{
            len=0;
        }
    }
    cout<<ans<<"\n";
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