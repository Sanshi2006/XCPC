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

//模拟测试T14 铁棍焊接
set<ll>st;
int n;
void dfs(ll sum,int now,vector<int>&g){
    if(now>=n) return;
    for(int i=now;i<n;i++){
        st.insert(sum+g[i]);
        dfs(sum+g[i],i+1,g);
    }
}
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    dfs(0LL,0,g);
    for(auto e:st) cout<<e<<" ";
    cout<<"\n";
    return 0;
}
/*

*/ 