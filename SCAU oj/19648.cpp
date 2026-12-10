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

    ll k;
    cin>>k;
    for(ll y=k+1;y<=2*k;y++){
        if(k*y%(y-k)==0) cout<<"1/"<<k<<"=1/"<<k*y/(y-k)<<"+1/"<<y<<"\n";
    }
    return 0;
}
/*

*/ 
