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

int n;
int dir[][2]={0,1,0,-1,1,0,-1,0};
void bfs(vector<vector<int>>&g,int r,int c){
    queue<pii>que;
    que.push({r,c});
    g[r][c]=3;
    while(!que.empty()){
        int x=que.front().first,y=que.front().second;
        que.pop();
        for(int i=0;i<4;i++){
            int row=x+dir[i][0],col=y+dir[i][1];
            if(row>=0&&row<n&&col>=0&&col<n&&g[row][col]==0){
                g[row][col]=3;
                que.push({row,col});
            }
        }
    }
}
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    
    cin>>n;
    vector<vector<int>>g(n,vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++) cin>>g[i][j];
    }
    for(int i=0;i<n;i++){
        if(!g[0][i]) bfs(g,0,i);
        if(!g[n-1][i]) bfs(g,n-1,i);
        if(!g[i][0]) bfs(g,i,0);
        if(!g[i][n-1]) bfs(g,i,n-1);
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(g[i][j]==3) cout<<0<<" \n"[j==n-1];
            else if(!g[i][j]) cout<<2<<" \n"[j==n-1];
            else cout<<g[i][j]<<" \n"[j==n-1];
        }
    }
    return 0;
}
/*

*/ 