#include <stdio.h>
#include <queue>
using namespace std;
typedef struct{
    int r; // row
    int c; // column
    int s; // step
}LOC;
int sr,sc,dr,dc;
int dir[4][2]={{1,0},{0,1},{-1,0},{0,-1}};
char d[100][100];
void solve(){
    int m,n,i,nr,nc;
    queue<LOC> q;
    scanf("%d%d",&m,&n);
    for(i=0;i<m;i++) scanf("%s",d[i]);
    scanf("%d%d%d%d",&sr,&sc,&dr,&dc);
    LOC first={sr,sc,0};
    q.push(first);
    while(!q.empty()) {
        int x=q.front().r,y=q.front().c,z=q.front().s;
        q.pop();
        if(x==dr&&y==dc){
            printf("%d\n",z);
            return;
        }
        for(int i=0;i<4;i++){
            int row=x+dir[i][0],col=y+dir[i][1];
            if(row>=0&&row<m&&col>=0&&col<n&&d[row][col]=='0'){
                d[row][col]='1';
                q.push({row,col,z+1});
            }
        }
    }
    printf("die\n");

}
int main(){
    int n;
    scanf("%d",&n);
    while(n--) solve();
}
