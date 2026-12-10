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
const ll INF=0x3f3f3f3f3f3f3f3fll;

struct dat{
    int x,y,sum;

    bool operator < (const dat&d)const{
        return sum>d.sum;
    }
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>a(n),b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int j=0;j<n;j++){
        cin>>b[j];
    }
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    vector<int>ans(n);
    int inx=0;
    set<pii>st;
    priority_queue<dat>que;
    que.push({0,0,a[0]+b[0]});
    st.insert({0,0});
    while(inx<n){
        auto x=que.top().x,y=que.top().y,sum=que.top().sum;
        que.pop();
        ans[inx++]=sum;
        if(x+1<n&&!st.count({x+1,y})){
            que.push({x+1,y,a[x+1]+b[y]});
            st.insert({x+1,y});
        }
        if(y+1<n&&!st.count({x,y+1})){
            que.push({x,y+1,a[x]+b[y+1]});
            st.insert({x,y+1});
        }
    }
    for(int i=0;i<n;i++){
        cout<<ans[i]<<" \n"[i==n-1];
    }
    return 0;
}

/*

*/