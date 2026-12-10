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
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;
   
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<string>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    sort(g.begin(),g.end(),[](const string&a,const string&b){
        return a+b>=b+a;
    });
    for(int i=0;i<n;i++) cout<<g[i];
    cout<<"\n";
    return 0;
}   
/* 

*/  