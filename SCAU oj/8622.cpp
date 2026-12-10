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
    
    int l;
    cin>>l;
    vector<int>g(l,-1);
    int cnt=0,ans=0;
    int t;
    while(1){
        cin>>t;
        if(t==-1) break;
        cnt++;
        int inx=3*t%l;
        ans++;
        while(g[inx]!=-1){
            inx=(inx+1)%l;
            ans++;
        }
        g[inx]=t;
    }
    for(int i=0;i<l;i++){
        if(g[i]==-1) printf("X%c"," \n"[i==l-1]);
        else printf("%d%c",g[i]," \n"[i==l-1]);
    }
    printf("Average search length=%.6f",ceil((double)ans/(double)cnt));
    return 0;

}
/*

*/ 