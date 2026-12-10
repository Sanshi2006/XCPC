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

int n,lef,inx;
void build(vector<int>&g,int t){
    if(t>=inx) return;
    int l=2*t+1,r=2*t+2;
    if(l>=inx) return;
    else if(r>=inx){
        if(g[l]>g[t]){
            swap(g[l],g[t]);
            build(g,l);
        }
    }else {
        if(g[l]>=g[r]&&g[l]>g[t]){
            swap(g[l],g[t]);
            build(g,l);
        }else if(g[r]>g[l]&&g[r]>g[t]){
            swap(g[r],g[t]);
            build(g,r);
        }
    }
}
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    inx=n;
    lef=n/2-1;
    for(int i=lef;i>=0;i--) build(g,i);
    for(int i=0;i<n;i++) cout<<g[i]<<" \n"[i==n-1];
    inx--;
    while(inx){
        swap(g[0],g[inx]);
        for(int i=min(lef,inx-1);i>=0;i--) build(g,i);
        for(int i=0;i<n;i++) cout<<g[i]<<" \n"[i==n-1];
        inx--;
    }
    return 0;

}
/*

*/ 