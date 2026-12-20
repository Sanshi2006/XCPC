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
    for(int j=0;j<n;j++) cin>>b[j];
    int ans=0,len=0,qi=0;
    ll sum=0;
    while(qi<n&&a[qi]>k){
        qi++;
    }
    if(qi>=n){
        cout<<"0\n";
        return;
    }
    len++;
    sum+=a[qi];
    for(int i=qi+1;i<n;i++){
        if(b[i-1]%b[i]==0){
            if(sum+a[i]<=k){
                len++;
                sum+=a[i];
            }else{
                ans=max(ans,len);
                if(a[i]>k){
                    int j=i+1;
                    len=0;
                    while(j<n&&a[j]>k) j++;
                    i=j;
                    if(j<n){
                        qi=j;
                        len=1;
                        sum=a[j];
                    }
                    continue;
                }
                sum+=a[i];
                len++;
                while(qi<=i&&sum>k){
                    sum-=a[qi++];
                    len--;
                }
            }
        }else{
            ans=max(ans,len);
            qi=i;
            sum=a[i];
            len=1;
        }
    }
    ans=max(ans,len);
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