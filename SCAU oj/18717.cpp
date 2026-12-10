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

    int n,m,k;
    cin>>n>>m>>k;
    int a=1,b=1;
    for(int i=1;i<k;i++){
        a=a%n+1;
        b=b%m+1;
    }
    cout<<a<<" "<<b<<"\n";
    return 0;
}
/*

*/ 