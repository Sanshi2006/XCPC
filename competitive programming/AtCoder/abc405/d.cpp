#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;

int dir[][2]={-1,0,1,0,0,-1,0,1};
char d[]={'v','^','>','<'};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m,n;
    cin>>m>>n;
    vector g(m,vector<char>(n));
    queue<pii>que;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>g[i][j];
            if(g[i][j]=='E'){
                que.push({i,j});
            }
        }
    }
    if(que.empty()){
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                cout<<g[i][j];
            }
            cout<<"\n";
        }
        return 0;
    }

    while(!que.empty()){
        auto x=que.front().first,y=que.front().second;
        que.pop();
        for(int i=0;i<4;i++){
            int row=x+dir[i][0],col=y+dir[i][1];
            if(row>=0&&row<m&&col>=0&&col<n&&g[row][col]=='.'){
                g[row][col]=d[i];
                que.push({row,col});
            }
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<g[i][j];
        }
        cout<<"\n";
    }
    return 0;
}

/*


*/