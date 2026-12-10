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

int h[40];
int n;

vector<vector<int>>ans;
vector<int>path;
void dfs(vector<int>&vis){
    if(path.size()==n){
        if(h[path.front()+path.back()]){
            ans.push_back(path);
        }
        return ;
    }

    for(int i=1;i<=n;i++){
        if(vis[i]){
            continue;
        }else{
            if(h[path.back()+i]){
                path.push_back(i);
                vis[i]=1;
                dfs(vis);
                vis[i]=0;
                path.pop_back();
            }
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    h[1]=0;
    h[2]=1;
    for(int i=3;i<40;i++){
        int cnt=0;
        for(int j=2;j<i;j++){
            if(i%j==0){
                cnt++;
                break;
            }
        }
        if(!cnt){
            h[i]=1;
        }
    }
    
    
    
    cin>>n;
    path.push_back(1);
    vector<int>vis(n+1,0);
    vis[1]=1;
    dfs(vis);
    if(!ans.size()){
        cout<<"-1"<<"\n";
    }else{
        sort(ans.begin(),ans.end());
        for(int i=0;i<n;i++){
            cout<<ans[0][i]<<" \n"[i==n-1];
        }
    }
    return 0;
}


