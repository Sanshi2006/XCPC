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

int n,k;
ll ans;
map<int,int>mp;

bool dfs(vector<int>&a,int u,ll sum){
    if(u==n){
        if(sum%k==0){
            ans=sum;
            return true;
        }
        return false;
    }
    for(int i=0;i<n;i++){
        if(!a[i]&&!sum) continue;
        if(i&&a[i]==a[i-1]) continue;
        if(mp[a[i]]){
            mp[a[i]]--;
            u++;
            if(dfs(a,u,sum*10+a[i])) return true;
            mp[a[i]]++;
            u--;
        }
    } 
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>n>>k;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        mp[a[i]]++;
    }
    sort(a.begin(),a.end()); 
    if(n==1&&!a.front()){
        cout<<0<<"\n";
        return 0;
    }

    cout<<(dfs(a,0,0LL)?ans:-1)<<"\n";
    return 0;
}
/*



*/