#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i];
    }
    sort(g.begin(),g.end());
    int cnt=0;
    queue<pii>que;
    set<pii>st;
    st.insert({0,0});
    que.push({0,n-1});
    while(!que.empty()){
        int size=que.size();
        for(int i=0;i<size;i++){
            auto [x,y]=que.front();
            que.pop();
            if((g[x]+g[y])%2==0){
                cout<<cnt<<"\n";
                return;
            }
            if(x+1<n&&!st.count({x+1,y})){
                que.push({x+1,y});
                st.insert({x+1,y});
            }
            if(y-1>=0&&!st.count({x,y-1})){
                que.push({x,y-1});
                st.insert({x,y-1});
            }
        }
        cnt++;
    }
    cout<<n<<"\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        solve();
    }    
    return 0;
}
/*

*/