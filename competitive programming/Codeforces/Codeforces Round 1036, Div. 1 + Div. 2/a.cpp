#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    auto b=a;
    vector<int>ans;
    sort(a.begin(),a.end());
    for(int i=0;i<n;i++){
        if(a[i]!=b[i]) ans.push_back(b[i]);
    }
    if(ans.empty()) cout<<"NO\n";
    else{
        cout<<"YES\n";
        cout<<ans.size()<<"\n";
        for(auto c:ans) cout<<c<<" ";
        cout<<"\n";
    }
}
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    // freopen("make.txt","r",stdin);
    // freopen("a.txt","w",stdout);
    
    int t=1;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*

*/ 