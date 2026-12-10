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
#include<cstring>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

map<int,int>mp;
int dfs(int n){
    if(n==3) return 1;
    else if(n<3) return 0;
    if(mp.find(n)!=mp.end()) return mp[n];
    int l,r;
    if(mp.find(n+1>>1)!=mp.end())l=mp[n+1>>1];
    else{
        l=dfs(n+1>>1);
        mp[n+1>>1]=l;
    }
    if(mp.find(n>>1)!=mp.end()) r=mp[n>>1];
    else{
        r=dfs(n>>1);
        mp[n>>1]=r;
    }
    mp[n]=l+r;
    return l+r;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    while(1){
        cin>>n;
        if(!n) break;
        cout<<n-3*dfs(n)<<"\n";
    }
    return 0;
}