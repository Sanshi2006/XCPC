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

int dfs(int n,int qi,int x){
    if(n==3) return 0;
    else if(n<3) return qi;
    int l=dfs(n+1>>1,qi,x*2);
    int r=dfs(n>>1,qi+x,x*2);
    if(!l&&!r) return 0;
    else if(!l) return r;
    else if(!r) return l;
    else return min(l,r);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    while(1){
        cin>>n;
        if(!n) break;
        cout<<dfs(n,1,1)<<"\n";
    }
    return 0;
}
/*



*/

