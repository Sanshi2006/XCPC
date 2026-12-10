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
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>g(n);
        for(int i=0;i<n;i++) cin>>g[i];
        int l=0,r=n-1;
        while(l<r){
            while(l<r&&g[l]<=0) l++;
            while(l<r&&g[r]>=0) r--;
            swap(g[l],g[r]);
        }
        for(int i=0;i<n;i++) cout<<g[i]<<" \n"[i==n-1];
    }
    return 0;

}
/*

*/ 