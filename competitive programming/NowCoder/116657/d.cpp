#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>a(n),b(m);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<m;i++) cin>>b[i];
    if(n>m){
        cout<<"-1\n";
        return; 
    }else if(n==m){
        cout<<(a==b?"0\n":"-1\n");
        return;
    }
    int ans=0;
    int inx1=0,inx2=0;
    while(inx1<n&&inx2<m){
        if(a[inx1]!=b[inx2]){
            cout<<"-1\n";
            return;
        }
        int cnt1=1,cnt2=1;
        while(inx1+1<n&&a[inx1+1]==a[inx1]){
            inx1++;
            cnt1++;
        }
        while(inx2+1<m&&b[inx2+1]==b[inx2]){
            inx2++;
            cnt2++;
        }
        if(cnt1>cnt2){
            cout<<"-1\n";
            return;
        }
        int tmp=0;
        while(cnt1*2<=cnt2){
            cnt1*=2;
            tmp++;
        }
        if(cnt1!=cnt2) tmp++;
        ans=max(ans,tmp);
        inx1++;
        inx2++;
    }
    if(inx1>=n&&inx2>=m){
        cout<<ans<<"\n";
    }else{
        cout<<"-1\n";
    }
}       
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    cin>>T;
    while(T--){
        solve();
    }

    return 0; 
}   
/* 

*/  