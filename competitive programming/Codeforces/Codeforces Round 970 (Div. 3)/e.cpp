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
    vector g(2,vector<int>(26,0));
    for(int i=0;i<n;i++){
        g[i%2][s[i]-'a']++;
    }
    if(n==1){
        cout<<1<<"\n";
        return;
    }else if(~n&1){
        int a=n/2-*max_element(g[0].begin(),g[0].end());
        int b=n/2-*max_element(g[1].begin(),g[1].end());
        cout<<a+b<<"\n";
        return;
    }
    vector f(2,vector<int>(26,0)),sum(2,vector<int>(26,0));
    vector<int>ans(n);
    for(int i=0;i<n;i++){
        g[i%2][s[i]-'a']--;
        for(int j=0;j<26;j++){
            sum[0][j]=f[0][j]+g[1][j];
            sum[1][j]=f[1][j]+g[0][j];
        }
        int a=n/2-*max_element(sum[0].begin(),sum[0].end());
        int b=n/2-*max_element(sum[1].begin(),sum[1].end());
        ans[i]=a+b+1;
        f[i%2][s[i]-'a']++;
    }
    int res=*min_element(ans.begin(),ans.end());
    cout<<res<<"\n";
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