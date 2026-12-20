#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    int l=0,r=n-1;
    int tt=0;
    for(auto c:s){
        if(c=='0') l++;
        else if(c=='1') r--;
        else tt++;
    }
    if(r<l||r-l+1<=tt){
        for(int i=0;i<n;i++) cout<<"-";
        cout<<"\n";
        return;
    }
    for(int i=0;i<n;i++){
        if(i<l||i>r) cout<<"-";
        else if(i-l+1>tt&&r-i+1>tt) cout<<"+";
        else cout<<"?";
    }
    cout<<"\n";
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