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

int arr[4][1024];
int mx,inx;
void dfs(vector<int>&g,int sum,int now,int&t){
    if(now>=g.size()) return;

    dfs(g,sum,now+1,t);
    arr[t][inx++]=sum+g[now];
    dfs(g,sum+g[now],now+1,t);
}
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<vector<int>>g(4,vector<int>(n));
    for(int i=0;i<4;i++){
        for(int j=0;j<n;j++) cin>>g[i][j];
    }
    mx=(1<<n)-1;
    for(int i=0;i<4;i++){
        inx=0;
        dfs(g[i],0,0,i);
        sort(arr[i],arr[i]+mx);
    }
    int ans=inf;
    for(int i=0;i<4;i++){
        for(int j=0;j<mx;j++){
            int t=arr[i][j];
            bool ok=true;
            int tmp=0;
            for(int k=0;k<4;k++){
                if(k==i) continue;
                int x=lower_bound(arr[k],arr[k]+mx,t)-arr[k];
                if(x==mx){
                    ok=false;
                    break;
                }
                tmp=max(tmp,arr[k][x]);
            }
            if(ok) ans=min(ans,tmp-t);
            else break;
        }
    }
    cout<<ans<<"\n";
    return 0;
}
/*

*/ 