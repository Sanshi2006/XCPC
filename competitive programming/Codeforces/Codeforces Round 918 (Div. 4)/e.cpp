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
    vector<ll>g(n);
    ll sum=0;
    set<ll>st{0LL};
    for(int i=0;i<n;i++){
        cin>>g[i];
        if(i%2) g[i]=0-g[i];
        sum+=g[i];
        st.insert(sum);
    }
    cout<<(st.size()!=n+1?"YES\n":"NO\n");
}
int main(){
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