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
    int r,c,cnt;
};
int dir[][2]={0,1,0,-1,1,0,-1,0};
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    vector<string>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    queue<dat>que;
    que.push({0,0,0});
    while(!que.empty()){
        int x=que.front().r,y=que.front().c,z=que.front().cnt;
        que.pop();
        if(x==n-1&&y==m-1){
            cout<<z<<"\n";
            return 0;
        }
        for(int i=0;i<4;i++){
            int row=x+dir[i][0],col=y+dir[i][1];
            if(row>=0&&row<n&&col>=0&&col<m&&g[row][col]=='0'){
                que.push({row,col,z+1});
                g[row][col]='1';
            }
        }
    }
    cout<<"-1\n";
    return 0;
}
/*

*/ 