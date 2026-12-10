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

vector<vector<int>>ans;
vector<int>path;

void backtracking(int&m,int&k,int qi){
    if(path.size()==k){
        ans.push_back(path);
        return;
    }

    for(int i=qi;i<=m;i++){
        path.push_back(i);
        backtracking(m,k,i+1);
        path.pop_back();
    }
}
int main(){
    ios::sync_with_stdio(false);
    cout.tie(nullptr);
    cin.tie(nullptr);

    int m,k;
    cin>>m>>k;
    backtracking(m,k,1);
    for(const auto&elem:ans){
        for(const auto&ele:elem){
            cout<<ele<<" ";
        }
        cout<<"\n";
    }
    return 0;
}