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

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

struct dat{
    int x,y;

    bool operator<(const dat&u)const{
        if(u.x==x) return y>u.y;
        else return x>u.x;
    }
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<dat>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i].x>>g[i].y;
    }
    sort(g.begin(),g.end(),[](const dat&a,const dat&b){
        if(a.y==b.y) return a.x>b.x;
        else return a.y>b.y;
    });
    priority_queue<dat>que;
    ll ans=0;
    ll sum=0;
    int mn=inf;
    for(int i=0;i<n;i++){
        mn=min(mn,g[i].y);
        sum+=g[i].x;
        que.push(g[i]);
        while((int)que.size()>mn){
            sum-=que.top().x;
            que.pop();
        }
        ans=max(ans,sum);
    }
    cout<<ans<<"\n";
    return 0;
}

/*

*/  