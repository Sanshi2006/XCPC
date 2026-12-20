#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;

int ans=1e9;
int cnt=1;
int tt;
int dir[][2]={1,0,-1,0,0,1,0,-1};
int n,m;


bool isvalid(int row,int col){
    if(row>=0&&row<n&&col>=0&&col<m){
        return true;
    }
    return false;
}
void bfs(int i,int j,vector<vector<int>>&a,vector<vector<int>>&vis){

    queue<pair<int,int>>que;
    que.push({i,j});
    vis[i][j]=1;
    while(!que.empty()){
        int row=que.front().first,col=que.front().second;
        que.pop();
        for(int i=0;i<4;i++){
            int x=row+dir[i][0],y=col+dir[i][1];
            if(isvalid(x,y)){
                if(a[x][y]==1&&!vis[x][y]){
                    vis[x][y]=1;
                    que.push({x,y});
                }else if(a[x][y]!=1&&a[x][y]!=cnt){
                    tt++;
                    a[x][y]=cnt;
                }
            }
        }

    }
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

    
    cin>>n>>m;
    vector a(n,vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            char c;
            cin>>c;
            a[i][j]=c-'0';
        }
    }

    vector vis(n,vector<int>(m,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]==1&&!vis[i][j]){
                cnt++;
                tt=0;
                bfs(i,j,a,vis);
                ans=min(ans,tt);
            }
        }
    }
    cout<<ans<<"\n";
	return 0;

}