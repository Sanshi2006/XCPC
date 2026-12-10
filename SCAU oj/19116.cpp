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

    set<ll>st;
    for(int i=0;i<100;i++){
        for(int j=0;j<100;j++){
            for(int k=0;k<100;k++){
                ll x=1LL*pow(2,k)*pow(3,j)*pow(5,i);
                if(x>1e9) break;
                st.insert(x);
            }
        }
    }
    int t,n;
    cin>>t;
    while(t--){
        cin>>n;
        auto it=st.begin();
        advance(it,n);
        cout<<*it<<"\n";
    }
    return 0;
}
/*

*/ 
