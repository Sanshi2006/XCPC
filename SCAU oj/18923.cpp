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
int ans=0;
int dfs(int x,vector<tree>&a){
    if(x==0) return 0;

    int l=dfs(a[x].left,a);
    int r=dfs(a[x].right,a);
    ans=max(ans,l+r);
    return max(l,r)+1;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<tree>a(n+1);
    for(int i=1;i<n;i++){
        int x,y;
        cin>>x>>y;
        if(!a[x].left) a[x].left=y;
        else a[x].right=y;
    }
    dfs(1,a);
    cout<<ans<<"\n";
    return 0;
}