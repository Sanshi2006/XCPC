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
    cin>>n;
    string s,t;
    cin>>s>>t;
    vector<int>a(26,0),b(26,0);
    for(auto c:s) a[c-'a']++;
    for(auto c:t) b[c-'a']++;
    for(int i=0;i<26;i++){
        if(b[i]!=a[i]){
            cout<<"NO\n";
            return;
        }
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