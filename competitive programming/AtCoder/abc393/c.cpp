#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    int cnt=0;
    set<pii>st;
    while(m--){
        int a,b;
        cin>>a>>b;
        if(a==b){
            cnt++;
            continue;
        }
        auto it=minmax(a,b);
        if(st.find(it)!=st.end()){
            cnt++;
        }else{
            st.insert(it);
        }
    }
    cout<<cnt<<"\n";
    return 0;
}