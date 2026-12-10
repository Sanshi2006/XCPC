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

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

bool dfs(int n,int qi,int x,int m){
    if(n==3) return true;
    else if(n<3) return false;
    bool l=false,r=false;
    if((m-qi)/x%2==0) l=dfs(n+1>>1,qi,x*2,m);
    else r=dfs(n>>1,qi+x,x*2,m);
    return l||r;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
  
    int n,m;
    while(1){
        cin>>n>>m;
        if(!n&&!m) break;
        cout<<(dfs(n,1,1,m)?"Y\n":"N\n");
    }
    return 0;
}

