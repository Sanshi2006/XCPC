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


void solve(){
    int m,n;
    cin>>m>>n;
    vector<vector<int>>a(m,vector<int>(n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            char c;
            cin>>c;
            a[i][j]=c-'0';
        }
    }   
    int sc,sr,ec,er;
    cin>>sr>>sc>>er>>ec;
    if(ec==sc&&er==sr){
        cout<<0<<"\n";
        return;
    }
    vector<vector<int>>vis(m,vector<int>(n,0));
    vis[sr][sc]=1;
    queue<vector<int>>que;
    que.push({sc,sr,0});
    int ans=1e9;
    while(!que.empty()){
        auto it=que.front();
        que.pop();
        if(it[0]==er&&it[1]==ec){
            ans=it[2];
            break;
        }

        int rowu=(it[0]+1<m?it[0]+1:0),rowd=(it[0]-1>=0?it[0]-1:m-1);
        int colu=(it[1]+1<n?it[1]+1:0),cold=(it[1]-1>=0?it[1]-1:n-1);
        if(!a[rowu][it[1]]&&!vis[rowu][it[1]]){
            vis[rowu][it[1]]=1;
            que.push({rowu,it[1],it[2]+1});
        }
        if(!a[rowd][it[1]]&&!vis[rowd][it[1]]){
            vis[rowd][it[1]]=1;
            que.push({rowd,it[1],it[2]+1});
        }
        if(!a[it[0]][colu]&&!vis[it[0]][colu]){
            vis[it[0]][colu]=1;
            que.push({it[0],colu,it[2]+1});
        }
        if(!a[it[0]][cold]&&!vis[it[0]][cold]){
            vis[it[0]][cold]=1;
            que.push({it[0],cold,it[2]+1});
        }
    }
    if(ans!=1e9){
        cout<<ans<<"\n";
    }else{
        cout<<"die\n";
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    while(n--){
        solve();
    }
    return 0;
}