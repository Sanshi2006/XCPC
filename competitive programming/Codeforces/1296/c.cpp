#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    map<pii,int>mp;
    int a=0,b=0;
    mp[{0,0}]=-1;
    int mn=inf;
    int end;
    for(int i=0;i<n;i++){
        if(s[i]=='R'||s[i]=='L') a+=s[i]=='R'?1:-1;
        else b+=s[i]=='U'?1:-1;
        if(mp.contains({a,b})){
            int len=i-mp[{a,b}];
            if(len<mn){
                mn=len;
                end=i;
            }
        }
        mp[{a,b}]=i;
    }
    if(mn==inf) cout<<"-1\n";
    else cout<<end-mn+2<<" "<<end+1<<"\n";
}            
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int t=1;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}   
/* 

*/  