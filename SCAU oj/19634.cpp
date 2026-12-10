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

int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    int m;
    cin>>m;
    while(m--){
        int t;
        cin>>t;
        g.insert(lower_bound(g.begin(),g.end(),t),t);
        n++;
        if(n&1) printf("%d\n",g[n>>1]);
        else {
            int ans=g[n/2]+g[n/2-1];
            if(~ans&1) printf("%d\n",ans/2);
            else printf("%.1f\n",(double)ans/2.0);
        }
    }
    return 0;
}
/*

*/ 
