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

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>a(n),b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    b.front()=a.front();
    set<int>st;
    st.insert(a[0]);
    for(int i=1;i<n;i++){
        auto it=st.lower_bound(a[i]);
        if(it==st.end()){
            advance(it,-1);
            b[i]=*it;
        }else if(it==st.begin()){
            b[i]=*it;
        }else{
            auto x=it,y=it;
            advance(y,-1);
            if(*x-a[i]<=a[i]-*y) b[i]=*x;
            else b[i]=*y;
        }
        st.insert(a[i]);
    }
    for(int i=0;i<n;i++){
        cout<<b[i]<<" \n"[i==n-1];
    }
    return 0;
}

/*

*/