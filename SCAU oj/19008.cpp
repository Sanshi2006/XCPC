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
const int inf=0x3f3f3f3fll;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>g(n);
    set<int>st;
    for(int i=0;i<n;i++){
        st.insert(i);
    }
    int cnt=0;
    for(int i=0;i<n;i++){
        int t;
        cin>>t;
        int x=t%n;
        auto it=st.lower_bound(x);
        if(it==st.end()) it=st.begin();
        if(*it==x) cnt++;
        g[*it]=t;
        st.erase(it);
    }
    cout<<cnt<<"\n";
    for(int i=0;i<n;i++){
        cout<<g[i]<<" \n"[i==n-1];
    }
    return 0;
}

/*

*/ 