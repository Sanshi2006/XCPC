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

    int t;
    ll n,m;
    cin>>t;
    while(t--){
        cin>>n>>m;
        cout<<n*m/__gcd(n,m)<<"\n";
    }
    cout<<"group 1 done\n";
    while(1){
        cin>>n>>m;
        if(!n&&!m) break;
        cout<<n*m/__gcd(n,m)<<"\n";
    }
    cout<<"group 2 done\n";
    while(cin>>n>>m){
        cout<<n*m/__gcd(n,m)<<"\n";
    }
    cout<<"group 3 done\n";
    return 0;
}
/*

*/ 
