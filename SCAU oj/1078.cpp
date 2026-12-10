#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<algorithm>
#include<stack>
#include<deque>
#include<cmath>
#include<map>
#include<set>
#include<list>
#include<bitset>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    string s;
    cin>>s;
    int n=s.size();
    vector<char>ans(n);
    ans[0]=s[0];
    for(int i=1;i<n;i++){
        int t=((s[i]-'a')-(s[i-1]-'a')+96)%96+32;
        ans[i]=(char)t;
    }
    for(auto c:ans) cout<<c;
    cout<<"\n";
}      
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int t=1;
    // cin>>t;
    while(t--){
        solve();
    }

    return 0; 
}   
/* 

*/  