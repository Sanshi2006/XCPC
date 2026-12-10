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
#include<bitset>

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
    multiset<int>st;
    cout<<"List A:";
    int t;
    while(n--){
        cin>>t;
        st.insert(t);
        cout<<t<<" \n"[n==0];
    }
    cin>>n;
    cout<<"List B:";
    while(n--){
        cin>>t;
        st.insert(t);
        cout<<t<<" \n"[n==0];
    }
    cout<<"List C:";
    for(auto&e:st) cout<<e<<" ";
    cout<<"\n";
    return 0;
}
/*

*/ 