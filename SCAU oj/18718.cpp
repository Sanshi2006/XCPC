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

int n,l,m,s;
bool dfs(vector<int>&a,vector<int>&b,int inx,int pos,int p,int money){
    //inx是索引 pos是当前坐标 p是当前能量 money是当前剩余钱
    if(pos+p>=l) return true;
    else if(inx>n) return false;

    int next=inx==n?l:a[inx+1];
    if(p>=next-pos){
        if(dfs(a,b,inx+1,next,p-next+pos,money)) return true;
    }
    if(money>=b[inx]&&m>=next-pos){
        if(dfs(a,b,inx+1,next,m-next+pos,money-b[inx])) return true;
    }
    return false;
}
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    cin>>n>>l>>m>>s;
    vector<int>a(n+1),b(n+1);
    a[0]=0,b[0]=0;//分别头插一个0 就可以不用单独讨论飞船到不了第一个空间站的情况
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    if(dfs(a,b,0,0,m,s)) cout<<"Yes\n";
    else cout<<"No\n";
    return 0;
}
/*

*/ 