#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int a=count(s.begin(),s.end(),'1');
    cout<<a*(n-1)+n-a<<"\n";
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