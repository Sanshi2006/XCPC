#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using us=unsigned;

using pii=pair<int,int>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    int n;
    cin>>n;
    vector<int>a(n);
    priority_queue<pii>que;
    for(int i=0;i<n;i++){
        int t;
        cin>>t;
        que.push({t,i});
    }
    int r=1,cnt=0;
    while(!que.empty()){
        cnt=0;
        auto x=que.top().first,y=que.top().second;
        que.pop();
        a[y]=r;
        cnt++;
        while(!que.empty()&&que.top().first==x){
            a[que.top().second]=r;
            cnt++;
            que.pop();
        }
        r+=cnt;
    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<"\n";
    }
    return 0;
}