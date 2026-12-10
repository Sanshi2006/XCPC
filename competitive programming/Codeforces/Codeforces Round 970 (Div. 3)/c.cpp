#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int l,r;
    cin>>l>>r;
    if(l==r){
        cout<<1<<"\n";
        return;
    }
    int left=1,right=r-l;
    int ans;
    while(left<=right){
        int mid=left+right>>1;
        ll tmp=1LL*(mid+1)*mid/2;
        if(l+tmp>r){
            right=mid-1;
        }else{
            ans=mid;
            left=mid+1;
        }
    }
    cout<<ans+1<<"\n";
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