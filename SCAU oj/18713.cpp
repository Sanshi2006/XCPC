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
vector<int>p,q;

void dfs(int sum,int now){
    if(sum==n){
        q=p;
        sort(q.begin(),q.end(),greater<>());
        ans.push_back(q);
        return;
    }else if(sum>n) return;

    for(int i=now;i<=n;i++){
        p.push_back(i);
        dfs(sum+i,i);
        p.pop_back();
    }
}
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    
    cin>>n;
    dfs(0,1);
    sort(ans.begin(),ans.end(),greater<>());
    for(auto&ele:ans){
        cout<<n<<"=";
        for(auto i=0;i<ele.size();i++){
            cout<<ele[i]<<"+\n"[i==ele.size()-1];
        }
    }
    return 0;
}
/*

*/ 