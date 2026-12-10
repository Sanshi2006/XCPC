#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;

bool check(int&n,int&m,int&k,ll&mid){
    ll sum=1LL*n*(m/(mid+1)*mid+(m%(mid+1)));
    return sum>=k;
}
void solve(){
    int n,m,k;
    cin>>n>>m>>k;
    ll l=1,r=m;
    while(l<=r){
        ll mid=l+r>>1;
        if(check(n,m,k,mid)) r=mid-1;
        else l=mid+1;
    }
    cout<<l<<"\n";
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