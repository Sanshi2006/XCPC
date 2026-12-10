#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;


void solve(){
    int n;
    cin>>n;
    vector<int>a(2*n+1);
    set<int>st;
    for(int i=1;i<=2*n;i++) st.insert(i);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            int t;
            cin>>t;
            a[i+j]=t;
            st.erase(t);
        }
    }
    a[1]=*st.begin();
    for(int i=1;i<=2*n;i++){
        cout<<a[i]<<" \n"[i==2*n];
    }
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