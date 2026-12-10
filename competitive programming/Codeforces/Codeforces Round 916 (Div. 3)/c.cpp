#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,k;
    cin>>n>>k;
    vector<int>a(n),b(n);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++){
        cin>>b[i];
        if(i) b[i]=max(b[i],b[i-1]);
    }
    int ans=a[0];
    int mx=b[0];
    k--;
    int inx=1;
    int d=min(k,n-inx);
    int mxx=k*b[0];
    int sum=0;
    for(int i=0;i<d;i++){
        sum+=a[inx+i];
        int t=sum+(k-i-1)*b[inx+i];
        mxx=max(mxx,t);
    }
    ans+=mxx;
    cout<<ans<<"\n";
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