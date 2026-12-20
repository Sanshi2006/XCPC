#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;


bool check(vector<int>&a){
    int sum=0;
    set<int>st;
    for(auto&ele:a){
        sum+=ele;
        if(sum<0) continue;
        else if(sum>1) return true;
        else if(!sum&&st.contains(sum)) return true;
        else if(sum&&!st.empty()) return true;
        st.insert(sum);
    }
    return false;
}
void solve(){
    int n,k;
    cin>>n>>k;
    vector<int>a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++) a[i]=a[i]<=k?1:-1;
    //for(int i=0;i<n;i++) cout<<a[i]<<" \n"[i==n-1];
    int l=1,r=n-2;
    int sum=a.front();
    while(l<n&&sum<0){
        sum+=a[l++];
    }
    sum=a.back();
    while(r>=0&&sum<0){
        sum+=a[r--];
    }
    if(l<=r){
        cout<<"YES\n";
        return;
    }
    auto b=a;
    reverse(b.begin(),b.end());
    if(check(a)||check(b)){
        cout<<"YES\n";
    }else{
        cout<<"NO\n";
    }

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