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
#include<list>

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
    vector<int>a(n),b(n);
    multiset<int>st;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        int t;
        cin>>t;
        st.insert(t);
    }
    for(int i=0;i<n;i++){
        int t=n-a[i];
        auto it=st.lower_bound(t);
        if(it==st.end()) it=st.begin();
        b[i]=(a[i]+*it)%n;
        st.erase(it);
    }
    for(int i=0;i<n;i++){
        cout<<b[i]<<" \n"[i==n-1];
    }
    return 0;
}

/*

*/  