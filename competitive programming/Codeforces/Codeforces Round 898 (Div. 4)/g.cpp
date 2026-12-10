#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    string s;
    cin>>s;
    bool ok=(s[0]=='B'||s.back()=='B');
    for(int i=0;i<s.size()-1;i++){
        if(s[i]=='B'&&s[i+1]==s[i]) ok=true;
    }
    vector<int>g;
    int x=0;
    for(char c:s){
        if(c=='A') x++;
        else {
            g.push_back(x);
            x=0;
        }
    }
    if(x) g.push_back(x);
    if(g.empty()){
        cout<<0<<"\n";
        return;
    }
    sort(g.begin(),g.end());
    int ans=accumulate(g.begin(),g.end(),0);
    if(!ok) ans-=g[0];
    cout<<ans<<"\n";
}
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    // freopen("make.txt","r",stdin);
    // freopen("a.txt","w",stdout);
    
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*

*/ 