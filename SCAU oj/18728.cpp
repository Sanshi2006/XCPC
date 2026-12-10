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
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n,k;
    cin>>n>>k;
    map<int,int>mp;
    vector<int>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i];
        mp[g[i]]++;
    }
    sort(g.begin(),g.end());
    int ans=0;
    for(int i=n-1;i>=0;i--){
        ans+=mp[g[i]-k];
    }
    cout<<ans<<"\n";
    return 0;
}
/*

*/ 