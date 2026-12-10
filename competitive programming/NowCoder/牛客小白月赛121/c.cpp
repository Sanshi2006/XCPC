#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n,d;
    string s;
    cin>>n>>d>>s; 
    for(int i=0;i<n;i++){
        if(s[i]=='0'){
            cout<<0<<"\n";
            return;
        }
    }
    sort(s.begin(),s.end());
    map<int,int>cnt;
    for(int i=0;i<n;i++){
        cnt[s[i]-'0']++;
    }
    vector<int>g;
    for(int i=d;i<=stoi(s);i+=d){
        g.assign(10,0);
        int t=i;
        while(t){
            g[t%10]++;
            t/=10;
        }
        bool ok=true;
        for(int j=0;j<10;j++){
            if(cnt[j]<g[j]){
                ok=false;
                break;
            }
        }
        if(ok){
            cout<<i<<"\n";
            return;
        }
    }
    cout<<"-1\n";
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