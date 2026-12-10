#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using us=unsigned;

using pii=pair<int,int>;


void solve(){
    int n;
    cin>>n;
    vector<vector<int>>pos(n+1);
    vector<int>a(2*n);
    for(int i=0;i<2*n;i++){
        cin>>a[i];
        pos[a[i]].push_back(i);
    }
    set<pii>st;
    for(int i=0;i<2*n-1;i++){
        int x=a[i],y=a[i+1];
        if(pos[x][1]==pos[x][0]+1) continue;
        if(pos[y][1]==pos[y][0]+1) continue;
        vector<int>tmp={pos[x][0],pos[y][0],pos[x][1],pos[y][1]};
        sort(tmp.begin(),tmp.end());
        if(tmp[0]+1==tmp[1]&&tmp[2]+1==tmp[3]){
            st.insert(minmax(x,y));
        }
    }
    cout<<st.size()<<"\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    int t;
    cin>>t;
    while(t--){
        solve();
    }

    
    return 0;
}