#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int ceilLog(int n){
    return __lg(2*n-1);
}
void solve(){
    int n,m,a,b;
    cin>>n>>m>>a>>b;
    int ans=min(ceilLog(min(n-a+1,a))+ceilLog(m),ceilLog(min(m-b+1,b))+ceilLog(n))+1;
    cout<<ans<<"\n";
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