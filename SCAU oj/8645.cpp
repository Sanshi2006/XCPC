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
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    int d=2;
    bool f=true;
    while(d<n||f){
        if(d>=n) f=false;
        for(int i=0;i<n;i+=d) sort(g.begin()+i,g.begin()+min(n,i+d));
        for(int i=0;i<n;i++) cout<<g[i]<<" \n"[i==n-1];
        d<<=1;
    }
    return 0;

}
/*

*/ 