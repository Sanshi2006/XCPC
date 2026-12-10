#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int ans=(s.front()!='0');
    for(int i=1;i<n;i++){
        if(s[i]!=s[i-1]) ans++;
    }
    if(ans) ans=max(1,ans-2);
    ans+=n;
    cout<<ans<<"\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*



*/