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
    set<ll>st;
    for(int i=0;i<n;i++){
        ll t;
        cin>>t;
        st.insert(t);
    }
    if(st.size()==1){
        cout<<0<<"\n";
        return 0;
    }

    if(*st.begin()){
        cout<<-1<<"\n";
        return 0;
    }
    cout<<*st.rbegin()+2-st.size()<<"\n";
    return 0;
}