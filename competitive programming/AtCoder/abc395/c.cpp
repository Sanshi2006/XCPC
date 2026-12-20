#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    unordered_map<int,int>ump;
    int ans=1e9;
    for(int i=0;i<n;i++){
        int t;
        cin>>t;
        if(ump.find(t)!=ump.end()){
            int x=i+1-ump[t];
            ans=min(ans,x);
            ump[t]=i;
        }else {
            ump[t]=i;
        }
    }
    if(ans==1e9) cout<<-1<<"\n";
    else cout<<ans<<"\n";
    return 0;
}