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

using namespace std;
using ll=long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m,n;
    cin>>m>>n;
    vector<vector<int>>a(m,vector<int>(n));
    vector<vector<int>>vis(m,vector<int>(n,0));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            char c;
            cin>>c;
            a[i][j]=c-'0';
        }
    }
    
    vis[0][0]=1;
    queue<pair<int,int>>que;
    que.push({0,0});
    while(!que.empty()){
        int row=que.front().first;
        int col=que.front().second;
        que.pop();
        if(row==m-1&&col==n-1){
            cout<<"yes\n";
            return 0;
        }
        if(row+1<m&&!a[row+1][col]&&!vis[row+1][col]){
            que.push({row+1,col});
            vis[row+1][col]=1;
        }
        if(row-1>=0&&!a[row-1][col]&&!vis[row-1][col]){
            que.push({row-1,col});
            vis[row-1][col]=1;
        }
        if(col+1<n&&!a[row][col+1]&&!vis[row][col+1]){
            que.push({row,col+1});
            vis[row][col+1]=1;
        }
        if(col-1>=0&&!a[row][col-1]&&!vis[row][col-1]){
            que.push({row,col-1});
            vis[row][col-1]=1;
        }
    }
    cout<<"no\n";
    return 0;
}