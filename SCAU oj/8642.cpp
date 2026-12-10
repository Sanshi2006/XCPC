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

void qs(int left,int right,vector<int>&g){
    if(left>=right) return;

    int l=left,r=right;
    int t=g[l];
    while(l<r){
        while(l<r&&g[r]>=t) r--;
        g[l]=g[r];
        while(l<r&&g[l]<=t) l++;
        g[r]=g[l];
    }
    g[l]=t;
    for(int i=0;i<g.size();i++) cout<<g[i]<<" \n"[i==g.size()-1];
    qs(left,l-1,g);
    qs(l+1,right,g);
}
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    qs(0,n-1,g);
    return 0;

}
/*

*/ 