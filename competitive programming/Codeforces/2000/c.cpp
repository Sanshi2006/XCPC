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
    map<int,vector<int>>mp;
    int num=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        mp[x].push_back(i);
        if(mp[x].size()==1) num++;
    }
    int m;
    cin>>m;
    while(m--){
        string s;
        cin>>s;
        if(s.size()!=n){
            cout<<"NO\n";
            continue;
        }
        bool ok=true;
        for(auto [x,y]:mp){
            for(int i=1;i<y.size();i++){
                if(s[y[i]]!=s[y[i-1]]){
                    ok=false;
                    goto en;
                }
            }
        }
        en:
        if(!ok) cout<<"NO\n";
        else{
            sort(s.begin(),s.end());
            s.erase(unique(s.begin(),s.end()),s.end());
            if(s.size()==num) cout<<"YES\n";
            else cout<<"NO\n";
        }
    }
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