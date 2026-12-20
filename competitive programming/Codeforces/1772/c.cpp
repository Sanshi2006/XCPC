#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int k,n;
    cin>>k>>n;
    int sum=n;
    vector<int>ans;
    ans.push_back(1);
    int tmp=1;
    int cnt=1;
    while(sum-tmp>=k&&(int)ans.size()<k){
        sum-=tmp;
        ans.push_back(ans.back()+tmp+1);
        tmp++;
    }
    while((int)ans.size()<k) ans.push_back(ans.back()+1);
    for(auto c:ans) cout<<c<<" ";
    cout<<"\n";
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