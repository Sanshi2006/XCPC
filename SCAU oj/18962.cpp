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
 
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<pii>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i].first>>g[i].second;
    }
    sort(g.begin(),g.end());
    vector<pii>ans;
    int l=g[0].first,r=g[0].second;
    for(int i=1;i<n;i++){
        if(g[i].first<=r){
            r=max(r,g[i].second);
        }else{
            ans.push_back({l,r});
            l=g[i].first,r=g[i].second;
        }
    }
    ans.push_back({l,r});
    for(auto c:ans){
        cout<<c.first<<" "<<c.second<<"\n";
    }
    return 0;
}   
/* 

*/  