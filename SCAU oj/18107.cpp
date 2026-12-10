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

struct dat{
    int a,b;
    string s;
};
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<dat>g(n);  
    for(int i=0;i<n;i++) cin>>g[i].a>>g[i].b>>g[i].s;
    stable_sort(g.begin(),g.end(),[](const dat&x,const dat&y){
        if(x.a==y.a) return x.b<y.b;
        else return x.a>y.a;
    });
    for(int i=0;i<n;i++) cout<<g[i].s<<"\n";
    return 0;
}
/*

*/ 
