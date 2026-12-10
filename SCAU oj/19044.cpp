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
int ans;
void dfs(vector<int>&g,int a,int b,int c,int cur){
    if(a==b) ans=min(ans,c);
    if(cur>=n) return;
    dfs(g,a+g[cur],b,c-g[cur],cur+1);
    dfs(g,a,b+g[cur],c-g[cur],cur+1);
    dfs(g,a,b,c,cur+1); 
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        cin>>n;
        vector<int>g(n);
        int sum=0;
        for(int i=0;i<n;i++){
            cin>>g[i];
            sum+=g[i];
        }
        ans=inf;
        dfs(g,0,0,sum,0);
        cout<<ans<<"\n";
    }
    return 0;
}
/*

*/