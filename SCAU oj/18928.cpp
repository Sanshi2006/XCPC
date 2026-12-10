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

int n;
vector<vector<int>>ans;
vector<int>p;
vector<int>vis;

void dfs(){
    if(p.size()==n){
        ans.push_back(p);
        return;
    }

    for(int i=1;i<=n;i++){
        if(!vis[i]){
            vis[i]=1;
            p.push_back(i);
            dfs();
            vis[i]=0;
            p.pop_back();
        }
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>n;
    vis.assign(n+1,0);
    dfs();
    sort(ans.begin(),ans.end());
    for(auto&elem:ans){
        for(auto&e:elem){
            cout<<e<<" \n"[e==elem.back()];
        }
    }
    return 0;
}
/*

*/