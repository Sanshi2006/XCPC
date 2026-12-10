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

int dir[][2]={0,1,0,-1,1,0,-1,0,1,1,1,-1,-1,1,-1,-1};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m,t;
    cin>>n>>m>>t;
    vector<vector<char>>g(n,vector<char>(m));
    queue<pii>que;
    int ans=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>g[i][j];
            if(g[i][j]=='@'){
                ans++;
                que.push({i,j});
            }
        }
    }
    int cnt=0;
    while(!que.empty()&&cnt<t){
        int size=que.size();
        for(int j=0;j<size;j++){
            int x=que.front().first,y=que.front().second;
            que.pop();
            for(int i=0;i<8;i++){
                int row=x+dir[i][0],col=y+dir[i][1];
                if(row>=0&&row<n&&col>=0&&col<m&&g[row][col]=='*'){
                    ans++;
                    g[row][col]='@';
                    que.push({row,col});
                }
            }
        }
        cnt++;
    }
    cout<<ans<<"\n";
    return 0;
}
/*

*/