#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n;
    string s;
    cin>>n>>s;
    map<char,int>cnt;
    for(auto c:s) cnt[c]++;
    if(cnt['K']&&cnt['a']&&cnt['t']&&cnt['o']>=3&&cnt['_']&&cnt['S']&&cnt['h']&&cnt['k']){
        cout<<"YES"<<" "<<n-10<<"\n";
    }
    else cout<<"NO\n";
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