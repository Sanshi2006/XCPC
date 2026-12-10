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
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;

int a[101];
int indeg[101];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    

    string s;
    cin>>s;
    s.push_back(',');
    int n=0;
    vector<int>b,c;
    for(auto i=0;i<s.size();i++){
        int inx=find(s.begin()+i,s.end(),',')-s.begin();
        a[n]=stoi(s.substr(i,inx-i));
        if(a[n]==-1) indeg[n]=0;
        else indeg[n]=1;
        n++;
        i=inx;
    }
    vector<int>vis(n,0);
    vector<vector<int>>adj(n);
    for(int i=0;i<n;i++){
        if(a[i]==-1) continue;
        adj[a[i]].push_back(i);
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(!vis[j]&&!indeg[j]){
                vis[j]=1;
                for(auto&ele:adj[j]){
                    indeg[ele]--;
                }
                cout<<j<<",\n"[i==n-1];
                break;
            }
        }
    }
    return 0;
}

/*


*/
