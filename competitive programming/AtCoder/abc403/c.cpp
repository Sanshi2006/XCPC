#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    int n,m,q;
    cin>>n>>m>>q;
    set<int>st;
    vector<vector<int>>a(m+1);
    while(q--){
        int o;
        cin>>o;
        if(o==1){
            int x,y;
            cin>>x>>y;
            a[y].push_back(x);
        }else if(o==2){
            int x;
            cin>>x;
            st.insert(x);
        }else {
            int x,y;
            cin>>x>>y;
            if(st.count(x)){
                cout<<"Yes\n";
            }else {
                bool f=false;
                for(auto&ele:a[y]){
                    if(ele==x){
                        f=true;
                        break;
                    }
                }
                cout<<(f?"Yes\n":"No\n");
            }
        }
    }
    return 0;
}
/*



*/