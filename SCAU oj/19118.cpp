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
#include<cstring>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

const int mod=1e9+7;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;  
    cin>>n;
    vector<int>que((3+n)*n/2);
    que[0]=1;
    que[1]=0;
    int size=2;
    int tmp=0;
    int cnt=0;
    int q=2;
    for(int i=1;i<n;i++){
        int s=0,t;
        tmp=0;
        for(int j=0;j<size;j++){
            t=que[cnt++];
            que[q++]=(s+t)%mod;
            tmp++;
            s=t;
        }
        que[q++]=0;
        size=tmp+1;
    }
    // for(auto&ele:que){
    //     cout<<ele<<" ";
    // }
    // cout<<"\n";
    for(int i=que.size()-n-1;i<que.size()-1;i++){
        cout<<que[i]<<" \n"[i==que.size()-1];
    }
    return 0;
}