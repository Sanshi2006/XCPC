#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;
const int mx=1e9+7;

void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>a(n),b(m),pre(n),suf(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<m;i++){
        cin>>b[i];
    }
    int j=0;
    for(int i=0;i<n;i++){
        if(j==m){
            pre[i]=j;
            continue;
        }
        if(a[i]>=b[j]) j++;
        pre[i]=j;
    }
    j=m-1;
    for(int i=n-1;i>=0;i--){
        if(j==-1){
            suf[i]=m;
            continue;
        }
        if(a[i]>=b[j]) j--;
        suf[i]=m-j-1;
    }
    // for(int i=0;i<n;i++) cout<<pre[i]<<" \n"[i==n-1];
    // for(int j=0;j<n;j++) cout<<suf[j]<<" \n"[j==n-1];
    int ans=inf;
    for(int i=0;i<n;i++){
        if(pre[i]+suf[i]>m){
            ans=0;
            break;
        }else if(pre[i]+suf[i]==m){
            if((!pre[i])||(!suf[i])||(i&&pre[i]==pre[i-1])||(i+1<n&&suf[i]==suf[i+1])){
                ans=0;
                break;
            }else{
                ans=min({ans,b[pre[i]-1],b[m-suf[i]]});
            }
        }else if(pre[i]+suf[i]==m-1){
            if((!i&&!pre[i])||(i==n-1&&!suf[i])||(i&&pre[i]==pre[i-1])||(i+1<n&&suf[i]==suf[i+1])){
                ans=min(ans,b[pre[i]]);
            }
        }
    }
    cout<<(ans==inf?-1:ans)<<"\n";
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