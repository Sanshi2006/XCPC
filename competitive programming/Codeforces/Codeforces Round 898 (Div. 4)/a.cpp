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
    bool ok=false;
    for(int i=0;i<s.size();i++){
        if(s[i]-'a'==i) ok=true;
    }
    cout<<(ok?"YES\n":"NO\n");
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