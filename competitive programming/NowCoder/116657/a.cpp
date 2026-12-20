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
    string s;
    cin>>n>>s;
    vector<int>cnt(26,0);
    for(auto c:s) cnt[c-'a']++;
    sort(s.begin(),s.end());
    s.erase(unique(s.begin(),s.end()),s.end());
    int pre=cnt[s[0]-'a'];
    for(int i=1;i<s.size();i++){
        if(cnt[s[i]-'a']-pre!=1){
            cout<<"NO\n";
            return;
        }
        pre=cnt[s[i]-'a'];
    }
    cout<<"YES\n";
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