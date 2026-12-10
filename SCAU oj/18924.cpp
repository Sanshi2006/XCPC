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

struct tree{
    int left,right;
    tree():left(0),right(0){};
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<tree>g(n+1);
    for(int i=1;i<n;i++){
        int a,b;
        cin>>a>>b;
        if(!g[a].left&&!g[a].right){
            g[a].left=b;
        }else{
            g[a].right=b;
        }
    }
    int ans=0;
    queue<int>que;
    que.push(1);
    while(!que.empty()){
        int size=que.size();
        ans=max(size,ans);
        for(int i=0;i<size;i++){
            int t=que.front();
            que.pop();
            if(g[t].left) que.push(g[t].left);
            if(g[t].right) que.push(g[t].right);
        }
    }
    cout<<ans<<"\n";
    return 0;
}