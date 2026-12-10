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
    list<int>lst;
    lst.push_back(1);
    vector<list<int>::iterator>g(n+1);
    g[1]=lst.begin();
    for(int i=2;i<=n;i++){
        int a,b;
        cin>>a>>b;
        auto it=g[a];
        if(b) advance(it,1);
        g[i]=lst.insert(it,i);
    }
    for(auto&e:lst){
        cout<<e<<" \n"[e==lst.back()];
    }
    return 0;
}
/*

*/